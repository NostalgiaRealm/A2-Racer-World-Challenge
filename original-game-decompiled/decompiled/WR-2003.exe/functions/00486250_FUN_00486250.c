
/* ==== FUN_00486250 @ 00486250 ==== 
 * signature: undefined FUN_00486250(void)
 * body: 00486250-004864e5
 */

void __thiscall
FUN_00486250(int param_1,float *param_2,uint param_3,float *param_4,int *param_5,float param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,int param_12)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *param_5;
  iVar3 = (param_3 & 0xff) * 0x14;
  local_9c = 0.0;
  local_98 = 0.0;
  if (*(char *)(iVar3 + 0x1d + iVar1) != '\0') {
    local_98 = param_6 * 0.0333;
    local_9c = (*(float *)(iVar1 + 0x1418) / *(float *)(iVar1 + 0x141c)) *
               ((*(float *)(iVar3 + 0x14 + iVar1) - *(float *)(iVar3 + 0xc + iVar1)) /
               (*(float *)(iVar3 + 0x18 + iVar1) - *(float *)(iVar3 + 0x10 + iVar1))) *
               *(float *)(iVar1 + 0x1434) * local_98;
  }
  local_70 = *param_4;
  local_68 = 0;
  local_6c = param_4[1];
  local_5c = 0;
  local_50 = 0;
  local_64 = local_9c + local_70;
  local_44 = 0;
  bVar2 = false;
  local_54 = local_98 + local_6c;
  local_8c = *(undefined4 *)(iVar1 + 0x18 + iVar3);
  local_90 = *(undefined4 *)(iVar1 + 0xc + iVar3);
  local_84 = *(undefined4 *)(iVar1 + 0x18 + iVar3);
  local_88 = *(undefined4 *)(iVar1 + 0x14 + iVar3);
  local_7c = *(undefined4 *)(iVar1 + 0x10 + iVar3);
  local_80 = *(undefined4 *)(iVar1 + 0x14 + iVar3);
  local_74 = *(undefined4 *)(iVar1 + 0x10 + iVar3);
  local_78 = *(undefined4 *)(iVar1 + 0xc + iVar3);
  iVar1 = *(int *)(param_1 + 0x44);
  local_40 = param_7;
  local_3c = param_8;
  local_38 = param_9;
  local_34 = param_10;
  local_30 = param_7;
  local_2c = param_8;
  local_28 = param_9;
  local_24 = param_10;
  local_20 = param_7;
  local_1c = param_8;
  local_18 = param_9;
  local_14 = param_10;
  local_10 = param_7;
  local_c = param_8;
  local_8 = param_9;
  local_4 = param_10;
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else if (((0 < iVar1) && (iVar1 < 3)) &&
          ((*(float *)(param_1 + 0x38) - local_9c < *param_4 ||
           (((*(float *)(param_1 + 0x3c) - local_98 < param_4[1] ||
             (*param_4 < *(float *)(param_1 + 0x34))) || (param_4[1] < *(float *)(param_1 + 0x40))))
           ))) {
    bVar2 = true;
  }
  local_a0 = CONCAT31((int3)((uint)local_54 >> 8),!bVar2);
  local_60 = local_6c;
  local_58 = local_64;
  local_4c = local_70;
  local_48 = local_54;
  if (param_12 < (int)(uint)*(ushort *)(param_1 + 0x60)) {
    FUN_00485be0(&local_70,&local_90,param_7,param_8,param_9,param_10,param_12,local_a0);
  }
  else {
    FUN_00485e50(&local_70,&local_90,&local_40,param_5,local_a0);
  }
  *param_2 = local_9c;
  param_2[1] = local_98;
  return;
}


