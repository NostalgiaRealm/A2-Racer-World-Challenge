
/* ==== FUN_004db8d0 @ 004db8d0 ==== 
 * signature: undefined FUN_004db8d0(void)
 * body: 004db8d0-004db967
 */

undefined4 * __thiscall FUN_004db8d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = param_2;
  *param_1 = &PTR_FUN_0060da10;
  puVar4 = DAT_00657358;
  if (DAT_00657358 == (undefined4 *)0x0) {
    iVar3 = thunk_FUN_00479a60(0x4c);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_004dbd60(param_3);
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
  return param_1;
}


