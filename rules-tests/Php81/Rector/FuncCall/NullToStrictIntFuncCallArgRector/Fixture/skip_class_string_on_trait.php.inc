<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

trait SkipClassIntOnTrait
{
    const LIMIT = -1;

    public function run()
    {
        return preg_split('#t#', 'the subject', static::LIMIT);
    }
}