
/* ==== FUN_0041d316 @ 0041d316 ==== 
 * signature: undefined __register FUN_0041d316(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 0041d316-0041d317
 */

void FUN_0041d316(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  RECT *pRVar8;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  RECT RStack_1c;
  int *piStack_c;
  uint uStack_8;
  
  puStack_2c = (undefined1 *)0x41d332;
  uStack_8 = param_3;
  piStack_c = FUN_0041b4c8((int *)&PTR_FUN_00415894,'\x01',param_3);
  pcStack_30 = thunk_FUN_004031cc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  (**(code **)(*piStack_c + 0x40))(piStack_c,8);
  (**(code **)(*piStack_c + 0x34))(piStack_c,8);
  piVar1 = (int *)FUN_0041ba34(piStack_c);
  FUN_00416ff0((int *)piVar1[5],'\0');
  FUN_00416ed4((int *)piVar1[5],param_2);
  uVar2 = (**(code **)(*piStack_c + 0x20))();
  pRVar8 = &RStack_1c;
  uVar3 = (**(code **)(*piStack_c + 0x2c))();
  FUN_0040e724(0,0,uVar3,&pRVar8->left,uVar2);
  FUN_00417278(piVar1,&RStack_1c);
  uVar7 = 0;
  do {
    uVar6 = 0;
    do {
      uVar4 = uVar7 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      uVar5 = uVar6 & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      if (uVar4 == uVar5) {
        FUN_004175d4(piVar1,uVar6,uVar7,uStack_8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 9);
    uVar7 = uVar7 + 1;
  } while (uVar7 != 9);
  FUN_0041b74c((int)piStack_c);
  *in_FS_OFFSET = uStack_34;
  FUN_0041d40e();
  return;
}


