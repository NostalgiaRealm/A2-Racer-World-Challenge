
/* ==== FUN_0053f820 @ 0053f820 ==== 
 * signature: undefined FUN_0053f820(void)
 * body: 0053f820-0053f904
 */

undefined4 FUN_0053f820(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_18 [5];
  undefined4 *puStack_4;
  
  FUN_0053fb40();
  uVar2 = extraout_ECX;
  puVar3 = param_2;
  FUN_0050fda0(&param_1);
  FUN_0053fb70(uVar2,puVar3);
  FUN_0053f910(local_18);
  FUN_0053f3c0(param_1);
  if (((((int *)param_1[6] != (int *)0x0) &&
       ((**(code **)(*(int *)param_1[6] + 0xa0))(&param_2,param_1), param_2 != (undefined4 *)0x0))
      && (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  (**(code **)(*param_1 + 0x60))(0xbf800000,1);
  if (((local_18[0] != (undefined4 *)0x0) &&
      (iVar1 = local_18[0][1], local_18[0][1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (local_18[0] != (undefined4 *)0x0)) {
    (**(code **)*local_18[0])(1);
  }
  FUN_004780a0();
  if (((puStack_4 != (undefined4 *)0x0) &&
      (iVar1 = puStack_4[1], puStack_4[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (puStack_4 != (undefined4 *)0x0)) {
    (**(code **)*puStack_4)(1);
  }
  return 0;
}


