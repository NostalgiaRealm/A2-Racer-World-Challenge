
/* ==== FUN_00401e30 @ 00401e30 ==== 
 * signature: undefined FUN_00401e30(void)
 * body: 00401e30-004020cd
 */

void __thiscall
FUN_00401e30(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  
  param_1[0x31] = param_5;
  FUN_0041b3e0(param_2);
  if (param_1[0x2f] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1[0x2f] + 8);
  }
  FUN_0049dff0(uVar2);
  iVar1 = param_4;
  iVar3 = param_3;
  param_1[0x30] = param_3;
  FUN_004817c0(param_3);
  FUN_004818a0(iVar3);
  FUN_0054a090(iVar1);
  FUN_00475d20(&DAT_0062b508);
  puVar7 = &param_3;
  uVar2 = (**(code **)(*param_1 + 0x4c))(puVar7,&param_5);
  puVar6 = (undefined1 *)register0x00000010;
  thunk_FUN_00480530(&stack0x00000000,uVar2);
  FUN_004804f0(puVar6,uVar2,puVar7);
  FUN_00475e70();
  FUN_00475e70();
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar3 = FUN_00479a60(0x20);
    if (iVar3 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  piVar4 = (int *)FUN_00476700(&param_4,&stack0x00000000);
  puVar7 = (undefined4 *)*piVar4;
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + 1;
  }
  if ((param_4 != 0) &&
     (iVar3 = *(int *)(param_4 + 4) + -1, *(int *)(param_4 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  puVar5 = (undefined4 *)FUN_00479a60(0x10);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_004012e0();
    puVar5[2] = 0xffffffff;
    *(undefined1 *)(puVar5 + 3) = 0;
    *puVar5 = &PTR_FUN_00608538;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  if (param_1[0xd] != 0) {
    FUN_00401e10();
  }
  param_1[0xd] = (int)puVar5;
  iVar3 = param_1[0x2e];
  if (iVar3 != 0) {
    FUN_0041b5d0();
    FUN_00475e70();
    FUN_0053eb80();
    FUN_00479b20(iVar3);
    param_1[0x2e] = 0;
  }
  puVar5 = (undefined4 *)FUN_00479a60(0x3c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = puVar7;
    puVar5[0xc] = 0;
    FUN_00475d20(&DAT_00654ebc);
    FUN_0041b5b0(0);
  }
  param_1[0x2e] = (int)puVar5;
  FUN_00402100(puVar5,param_5,param_6);
  FUN_00402b40(&DAT_00654e10,param_1[0x2e]);
  FUN_00402d00(&DAT_00654e28,param_1[0x2e]);
  FUN_00402520(&DAT_00654cc8,param_1[0x2e]);
  FUN_00402640(&DAT_00654dc0,param_1[0x2e]);
  FUN_00402ed0(&DAT_00654dd4,param_1[0x2e]);
  FUN_004029d0(&DAT_00654e04,param_1[0x2e]);
  FUN_00403020(&DAT_00654dc4,param_1[0x2e]);
  FUN_0054a1f0(&DAT_00654dc0);
  if ((puVar7 != (undefined4 *)0x0) && (iVar3 = puVar7[1], puVar7[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar7[1] = 0xffffffff;
    (**(code **)*puVar7)(1);
  }
  FUN_00475e70();
  return;
}


