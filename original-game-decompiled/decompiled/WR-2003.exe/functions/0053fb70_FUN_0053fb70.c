
/* ==== FUN_0053fb70 @ 0053fb70 ==== 
 * signature: undefined FUN_0053fb70(void)
 * body: 0053fb70-0053fc1d
 */

void __thiscall FUN_0053fb70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00479ef0(s_playerstart_006451e4);
  uVar3 = FUN_0047b190(s_startorder_006451d8,1);
  *param_1 = uVar3;
  uVar3 = FUN_0047abb0(&stack0x00000008,s_carname_006451c8,s_default_racer_0064d874);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  if (*(short *)(param_1[1] + 2) == 0) {
    FUN_00478130(s_default_racer_0064d874);
  }
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[2];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[2] = param_2;
  param_1[3] = 0;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


