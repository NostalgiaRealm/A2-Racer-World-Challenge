
/* ==== FUN_005574d9 @ 005574d9 ==== 
 * signature: undefined FUN_005574d9(void)
 * body: 005574d9-00557511
 */

void FUN_005574d9(void)

{
  if ((DAT_00657ffc == 1) || ((DAT_00657ffc == 0 && (DAT_00640570 == 1)))) {
    FUN_00557512(0xfc);
    if (DAT_006581ac != (code *)0x0) {
      (*DAT_006581ac)();
    }
    FUN_00557512(0xff);
  }
  return;
}


