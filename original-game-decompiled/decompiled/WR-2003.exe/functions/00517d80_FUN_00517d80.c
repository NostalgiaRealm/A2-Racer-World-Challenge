
/* ==== FUN_00517d80 @ 00517d80 ==== 
 * signature: undefined FUN_00517d80(void)
 * body: 00517d80-00517e01
 */

int __thiscall FUN_00517d80(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_004774b0(&local_4,s__s__d_00642528,s_GOTimeControllerAnimation_0064a348,
               *(undefined4 *)(param_1 + 0xc));
  iVar2 = FUN_004a6d40(&local_4);
  FUN_004a07e0(param_2,*(undefined4 *)(iVar2 + 0x30));
  FUN_00518000(param_2);
  FUN_005181c0(param_3);
  FUN_004a26f0(param_2,1);
  FUN_004780a0();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return iVar2;
}


