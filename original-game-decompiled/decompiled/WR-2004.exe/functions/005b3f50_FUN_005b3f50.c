
/* ==== FUN_005b3f50 @ 005b3f50 ==== 
 * signature: undefined FUN_005b3f50(void)
 * body: 005b3f50-005b3fee
 */

void FUN_005b3f50(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (DAT_00658e7c != (int *)0x0) {
    iVar1 = *DAT_00658e7c;
    piVar4 = DAT_00658e7c;
    while (DAT_00658e7c = piVar4, iVar1 != 0) {
      piVar2 = (int *)piVar4[1];
      iVar1 = piVar2[1];
      piVar4[1] = iVar1;
      if (iVar1 == 0) {
        piVar4[2] = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      puVar3 = (undefined4 *)*piVar2;
      FUN_00479a20(piVar2,0xc);
      *piVar4 = *piVar4 + -1;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      piVar4 = DAT_00658e7c;
      iVar1 = *DAT_00658e7c;
    }
    if (piVar4 != (int *)0x0) {
      iVar1 = piVar4[1];
      while (iVar1 != 0) {
        piVar4[1] = *(int *)(iVar1 + 4);
        if (iVar1 != 0) {
          FUN_00479a20(iVar1,0xc);
        }
        iVar1 = piVar4[1];
      }
      *piVar4 = 0;
      piVar4[2] = 0;
      thunk_FUN_00479b20(piVar4);
    }
    DAT_00658e7c = (int *)0x0;
  }
  DAT_00658e80 = 0;
  DAT_00658e84 = 0;
  return;
}


