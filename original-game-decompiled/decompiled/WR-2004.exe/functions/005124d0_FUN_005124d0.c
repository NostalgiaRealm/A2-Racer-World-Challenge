
/* ==== FUN_005124d0 @ 005124d0 ==== 
 * signature: undefined FUN_005124d0(void)
 * body: 005124d0-00512599
 */

int __thiscall FUN_005124d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475cf0();
  uVar2 = FUN_00475330(local_4,s_Animation_d_00634050,*(undefined4 *)(param_1 + 0xc));
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  iVar3 = thunk_FUN_00479a60(0x88);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005125a0(local_8,param_1);
  }
  FUN_0049e4c0(param_2,*(undefined4 *)(iVar3 + 0x30));
  FUN_005668b0(0,1);
  if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x6c);
  }
  FUN_0049ec30(uVar2);
  FUN_00475e70();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return iVar3;
}


