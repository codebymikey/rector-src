<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

trait SkipMethodCallOnTrait
{
    public function run()
    {
        $obj = $this->foo->getBar();
        preg_split('#a#', $obj->getValue());
    }
}
