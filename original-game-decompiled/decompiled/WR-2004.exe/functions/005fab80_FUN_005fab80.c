
/* ==== FUN_005fab80 @ 005fab80 ==== 
 * signature: undefined FUN_005fab80(void)
 * body: 005fab80-005faf28
 */

undefined4 * __thiscall
FUN_005fab80(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00566370();
  param_1[0x3d] = param_4;
  param_1[0x3e] = DAT_00658938;
  param_1[0x3f] = DAT_0065893c;
  param_1[0x40] = DAT_00658940;
  param_1[0x41] = DAT_00658ab0;
  param_1[0x42] = DAT_00658ab4;
  param_1[0x43] = DAT_00658ab8;
  *(undefined1 *)(param_1 + 0x44) = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0x3db851ec;
  param_1[0x52] = 0;
  param_1[0x53] = 0x3ba3d70a;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0x3f4ccccd;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0x447a0000;
  param_1[0x5b] = 0x447a0000;
  *(undefined1 *)(param_1 + 0x5c) = 1;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0x3dcccccd;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  *param_1 = &PTR_FUN_0061462c;
  FUN_00475d20(s_Bitmaps_006325f4);
  FUN_00475d20(param_3);
  puVar8 = local_8;
  puVar3 = &param_4;
  puVar7 = local_4;
  FUN_00480530(puVar7,puVar3,puVar8);
  FUN_004804f0(puVar7,puVar3,puVar8);
  FUN_00475e70();
  FUN_00475e70();
  if (*(int *)(param_1[0x3d] + 0x254) == 0) {
    iVar1 = thunk_FUN_00479a60(0x10);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004b92b0();
    }
    FUN_0041b330(uVar2);
  }
  iVar1 = FUN_004883f0(local_4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (param_1[0x60] != 0) {
    FUN_00401960();
  }
  param_1[0x60] = iVar1;
  puVar3 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar3 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[7] = 1;
  }
  FUN_0045e3b0(0,0xd);
  puVar3[7] = 3;
  FUN_0045e3b0(1,9);
  *(undefined1 *)(puVar3 + 6) = 0;
  *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) & 0xf20d | 0x100d;
  puVar3[1] = puVar3[1] + 1;
  FUN_0041b0c0(puVar3);
  iVar1 = FUN_004799e0(0x3c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0059ad00();
  }
  *(undefined4 *)(iVar1 + 0x18) = 2;
  param_4 = **(int **)(iVar1 + 0x24);
  if (param_4 == 0) {
    iVar4 = thunk_FUN_00479a60(0x18);
    if (iVar4 == 0) {
      param_4 = 0;
    }
    else {
      param_4 = FUN_0046fec0();
    }
    FUN_00459330(0,&param_4);
  }
  *(undefined4 *)(param_4 + 0xc) = 1;
  param_4 = **(int **)(iVar1 + 0x24);
  iVar4 = param_1[0x60];
  if (param_4 == 0) {
    iVar5 = thunk_FUN_00479a60(0x18);
    if (iVar5 == 0) {
      param_4 = 0;
    }
    else {
      param_4 = FUN_0046fec0();
    }
    FUN_00459330(0,&param_4);
  }
  piVar6 = (int *)(param_4 + 4);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar2 = 0;
  if (*piVar6 != 0) {
    FUN_00401960();
    uVar2 = extraout_ECX;
  }
  *piVar6 = iVar4;
  FUN_0041b5b0(iVar1);
  FUN_0041b0c0(uVar2);
  FUN_00566b50();
  (**(code **)(*param_2 + 0x9c))(param_1,0);
  (**(code **)(*param_2 + 0x60))(0xbf800000,1);
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  FUN_00475e70();
  return param_1;
}


