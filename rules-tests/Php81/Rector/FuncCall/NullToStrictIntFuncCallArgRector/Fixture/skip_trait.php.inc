<?php

namespace Rector\Tests\Php81\Rector\FuncCall\NullToStrictIntFuncCallArgRector\Fixture;

trait SkipTrait
{
    public function getTitle()
    {
        if ($this->title === null) {
            return null;
        }

        return trim($this->title);
    }
}
