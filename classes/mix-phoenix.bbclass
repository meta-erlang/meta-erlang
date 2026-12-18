inherit mix

do_compile[network] = True

# see https://hexdocs.pm/phoenix/releases.html
do_compile:append() {
    mix assets.deploy
}
