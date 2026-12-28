
/* ==== FUN_004a3b30 @ 004a3b30 ==== 
 * signature: undefined FUN_004a3b30(void)
 * body: 004a3b30-004a3b6e
 */

int FUN_004a3b30(void)

{
  int *piVar1;
  undefined *puVar2;
  
  piVar1 = (int *)FUN_00554690();
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    for (puVar2 = (undefined *)(**(code **)(*piVar1 + 4))(); puVar2 != (undefined *)0x0;
        puVar2 = *(undefined **)(puVar2 + 4)) {
      if (puVar2 == &DAT_00665758) {
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        return piVar1[5];
      }
    }
    piVar1 = (int *)piVar1[4];
  } while( true );
}


