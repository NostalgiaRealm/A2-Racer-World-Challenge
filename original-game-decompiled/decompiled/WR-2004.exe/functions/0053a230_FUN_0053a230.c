
/* ==== FUN_0053a230 @ 0053a230 ==== 
 * signature: undefined FUN_0053a230(void)
 * body: 0053a230-0053a30c
 */

undefined4 FUN_0053a230(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_18 [5];
  undefined4 *puStack_4;
  
  FUN_0053a530();
  uVar2 = extraout_ECX;
  puVar3 = param_2;
  FUN_004bf620(&param_1);
  FUN_0053a560(uVar2,puVar3);
  FUN_0053a310(local_18);
  FUN_0053a1d0(param_1);
  if ((((int *)param_1[6] != (int *)0x0) &&
      ((**(code **)(*(int *)param_1[6] + 0xa0))(&param_2,param_1), param_2 != (undefined4 *)0x0)) &&
     (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  (**(code **)(*param_1 + 0x60))(0xbf800000,1);
  if ((local_18[0] != (undefined4 *)0x0) &&
     (iVar1 = local_18[0][1], local_18[0][1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*local_18[0])(1);
  }
  FUN_00475e70();
  if ((puStack_4 != (undefined4 *)0x0) &&
     (iVar1 = puStack_4[1], puStack_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*puStack_4)(1);
  }
  return 0;
}


