<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

final class SkipNotRegisteredFuncCall
{
    public function run()
    {
        get_headers('http://www.google.com', false, null);
    }
}
