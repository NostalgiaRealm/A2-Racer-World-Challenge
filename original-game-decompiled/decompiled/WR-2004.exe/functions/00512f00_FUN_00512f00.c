
/* ==== FUN_00512f00 @ 00512f00 ==== 
 * signature: undefined FUN_00512f00(void)
 * body: 00512f00-00512f81
 */

int __thiscall FUN_00512f00(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_retaddr;
  int local_4;
  
  local_4 = param_1;
  FUN_00475330(&local_4,s__s__d_0063420c,s_GOTimeControllerAnimation_0063be10,
               *(undefined4 *)(param_1 + 0xc));
  iVar2 = FUN_004a4810(&local_4);
  FUN_0049e4c0(unaff_retaddr,*(undefined4 *)(iVar2 + 0x30));
  FUN_00513180(unaff_retaddr);
  FUN_00513340(param_2);
  FUN_004a02a0(unaff_retaddr,1);
  FUN_00475e70();
  if ((unaff_retaddr != (undefined4 *)0x0) &&
     (iVar1 = unaff_retaddr[1], unaff_retaddr[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  return iVar2;
}


