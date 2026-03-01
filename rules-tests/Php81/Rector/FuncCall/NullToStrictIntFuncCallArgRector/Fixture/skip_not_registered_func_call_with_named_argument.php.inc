<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class SkipNotRegisteredFuncCallWithNamedArgument
{
    public function run()
    {
        get_headers(string: 'http://www.google.com', associative: false, context: null);
    }
}
