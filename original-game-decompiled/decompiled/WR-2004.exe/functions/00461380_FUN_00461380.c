
/* ==== FUN_00461380 @ 00461380 ==== 
 * signature: undefined FUN_00461380(void)
 * body: 00461380-00461458
 */

undefined4 * __thiscall FUN_00461380(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = param_1 + 0xc;
  iVar5 = 3;
  do {
    puVar2 = (undefined4 *)puVar6[-1];
    puVar6 = puVar6 + -1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = *(int *)((int)param_1 + 0x1a);
  iVar3 = FUN_004f72e0();
  FUN_004bf3a0(iVar5,iVar5 + iVar3 * 4);
  uVar4 = FUN_00475190();
  FUN_0049a420(*(undefined4 *)((int)param_1 + 0x1a),uVar4);
  FUN_004749d0(0);
  FUN_00475180(0);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar5 = *(int *)((int)param_1 + 0x12);
  iVar3 = FUN_004f72e0();
  FUN_004bf3a0(iVar5,iVar5 + iVar3 * 4);
  uVar4 = FUN_00475190();
  FUN_0049a420(*(undefined4 *)((int)param_1 + 0x12),uVar4);
  FUN_004749d0(0);
  FUN_00475180(0);
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


