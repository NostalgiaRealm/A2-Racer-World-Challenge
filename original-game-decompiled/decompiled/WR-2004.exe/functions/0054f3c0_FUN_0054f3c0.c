
/* ==== FUN_0054f3c0 @ 0054f3c0 ==== 
 * signature: undefined FUN_0054f3c0(void)
 * body: 0054f3c0-0054f46e
 */

undefined4 * __fastcall FUN_0054f3c0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_c [4];
  undefined **local_8;
  undefined4 *local_4;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *param_1 = &PTR_FUN_00611264;
  local_8 = &PTR_FUN_0060eaac;
  FUN_00475d20(&DAT_006400a0);
  piVar4 = (int *)FUN_0054f500(&local_4,local_c,&local_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)param_1[2];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  param_1[2] = *piVar4;
  if (local_4 != (undefined4 *)0x0) {
    iVar3 = local_4[1];
    local_4[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  FUN_00475e70();
  return param_1;
}


