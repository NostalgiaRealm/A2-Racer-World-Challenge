
/* ==== FUN_004d6e30 @ 004d6e30 ==== 
 * signature: undefined FUN_004d6e30(void)
 * body: 004d6e30-004d70df
 */

undefined4 * __thiscall
FUN_004d6e30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0049fd30(param_3,param_4);
  param_1[0x22] = 0x40a00000;
  param_1[0x23] = 0x42040000;
  param_1[0x24] = 0x40400000;
  param_1[0x25] = 0;
  param_1[0x26] = param_2;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = DAT_00666fb8;
  param_1[0x2b] = DAT_00666fbc;
  param_1[0x2c] = DAT_00666fc0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  piVar2 = param_1 + 0x2f;
  *piVar2 = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *param_1 = &PTR_FUN_006198b0;
  local_18 = 0;
  local_14 = 0x3f800000;
  local_10 = 0;
  local_c = 0x3f800000;
  local_8 = 0;
  local_4 = 0;
  puVar5 = (undefined4 *)FUN_00423d90(0x1c);
  uVar6 = local_14;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00409710();
    *puVar5 = 0;
    puVar5[1] = uVar6;
    puVar5[2] = 0;
    puVar5[3] = 0x42480000;
    puVar5[4] = 0;
    *(undefined1 *)(puVar5 + 5) = 0;
  }
  if ((uint)*(ushort *)((int)param_1 + 0xc2) < *(ushort *)(param_1 + 0x30) + 1) {
    uVar6 = FUN_00558420(*(ushort *)(param_1 + 0x30) + 1);
    FUN_0048de20(uVar6);
  }
  puVar1 = (undefined4 *)(*piVar2 + (uint)*(ushort *)(param_1 + 0x30) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar5;
  }
  *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
  puVar5 = (undefined4 *)FUN_00423d90(0x1c);
  uVar4 = local_4;
  uVar3 = local_8;
  uVar6 = local_c;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00409710();
    *puVar5 = uVar6;
    puVar5[1] = uVar3;
    puVar5[2] = uVar4;
    puVar5[3] = 0x41f00000;
    puVar5[4] = 0;
    *(undefined1 *)(puVar5 + 5) = 0;
  }
  if ((uint)*(ushort *)((int)param_1 + 0xc2) < *(ushort *)(param_1 + 0x30) + 1) {
    uVar6 = FUN_00558420(*(ushort *)(param_1 + 0x30) + 1);
    FUN_0048de20(uVar6);
  }
  piVar2 = (int *)(*piVar2 + (uint)*(ushort *)(param_1 + 0x30) * 4);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)puVar5;
  }
  *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
  iVar7 = FUN_00423d90(0x1c);
  if (iVar7 == 0) {
    param_4 = 0;
  }
  else {
    FUN_0040e7d0(0,0xbf800000,0);
    local_18 = local_c;
    local_14 = local_8;
    local_10 = local_4;
    FUN_004d70e0(iVar7,&local_18);
    *(undefined4 *)(iVar7 + 0xc) = 0x42480000;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined1 *)(iVar7 + 0x14) = 0;
    param_4 = iVar7;
  }
  FUN_004b6b50(&param_4);
  iVar7 = FUN_00423d90(0x1c);
  if (iVar7 == 0) {
    param_4 = 0;
  }
  else {
    FUN_0040e7d0(0xbf800000,0,0);
    param_4 = FUN_004d7190(local_c,local_8,local_4,0x41f00000,0);
  }
  FUN_004b6b50(&param_4);
  return param_1;
}


