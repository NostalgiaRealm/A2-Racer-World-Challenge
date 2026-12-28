
/* ==== FUN_004a16b0 @ 004a16b0 ==== 
 * signature: undefined FUN_004a16b0(void)
 * body: 004a16b0-004a16ed
 */

int FUN_004a16b0(void)

{
  int *piVar1;
  undefined *puVar2;
  
  piVar1 = (int *)FUN_00503500();
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    for (puVar2 = (undefined *)(**(code **)(*piVar1 + 4))(); puVar2 != (undefined *)0x0;
        puVar2 = *(undefined **)(puVar2 + 4)) {
      if (puVar2 == &DAT_0065720c) {
        return piVar1[5];
      }
    }
    piVar1 = (int *)piVar1[4];
  } while( true );
}


