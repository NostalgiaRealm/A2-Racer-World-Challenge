
/* ==== FUN_004dc550 @ 004dc550 ==== 
 * signature: undefined FUN_004dc550(void)
 * body: 004dc550-004dc5a4
 */

void FUN_004dc550(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = DAT_00657358;
  if (DAT_00657358 == (undefined4 *)0x0) {
    iVar3 = thunk_FUN_00479a60(0x4c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_004dbd60(param_1);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
    puVar2 = DAT_00657358;
    if (DAT_00657358 != (undefined4 *)0x0) {
      piVar1 = DAT_00657358 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
  }
  DAT_00657358 = puVar4;
  return;
}


