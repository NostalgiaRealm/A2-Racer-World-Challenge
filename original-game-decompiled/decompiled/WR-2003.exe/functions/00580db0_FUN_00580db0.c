
/* ==== FUN_00580db0 @ 00580db0 ==== 
 * signature: undefined FUN_00580db0(void)
 * body: 00580db0-00580ddf
 */

void FUN_00580db0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006670b0;
  if ((DAT_00666ae1 & 1) == 0) {
    DAT_00666ae1 = DAT_00666ae1 | 1;
    if (DAT_006670b0 != (undefined4 *)0x0) {
      piVar1 = DAT_006670b0 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


