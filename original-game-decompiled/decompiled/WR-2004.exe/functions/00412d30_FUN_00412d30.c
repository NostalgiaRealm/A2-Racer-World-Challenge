
/* ==== FUN_00412d30 @ 00412d30 ==== 
 * signature: undefined FUN_00412d30(void)
 * body: 00412d30-00412ea6
 */

void FUN_00412d30(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  uVar12 = param_4;
  uVar5 = *(undefined4 *)(param_2 + 0x3c);
  uVar13 = *(undefined4 *)(param_2 + 0x38);
  psVar1 = (short *)(param_2 + 0x20);
  local_48 = (uint)*(byte *)(param_2 + 0x34);
  local_40 = (uint)*(byte *)(param_2 + 0x32);
  cVar7 = (char)param_4;
  local_44 = (uint)*(byte *)(param_2 + 0x33);
  param_2 = 2;
  if (cVar7 != '\0') {
    param_2 = 7;
  }
  param_4 = 1;
  if (cVar7 != '\0') {
    param_4 = 6;
  }
  local_64 = 3;
  if (cVar7 != '\0') {
    local_64 = 8;
  }
  local_60 = 0;
  if (cVar7 != '\0') {
    local_60 = 5;
  }
  local_5c = 0x6c;
  if (cVar7 != '\0') {
    local_5c = 0x76;
  }
  local_58 = 0x68;
  if (cVar7 != '\0') {
    local_58 = 0x72;
  }
  uVar8 = 0x6d;
  if (cVar7 != '\0') {
    uVar8 = 0x77;
  }
  uVar3 = 0x6a;
  if (cVar7 != '\0') {
    uVar3 = 0x74;
  }
  iVar2 = *param_1;
  uVar6 = CONCAT31((int3)(CONCAT22((short)((uint)uVar5 >> 0x10),*psVar1) >> 8),*psVar1 == 3);
  uVar9 = FUN_00412c90(0x67,uVar12);
  uVar12 = (undefined4)uVar9;
  uVar9 = FUN_00412c90(0x66,(int)((ulonglong)uVar9 >> 0x20));
  uVar11 = (undefined4)uVar9;
  uVar9 = FUN_00412c90(0x65,(int)((ulonglong)uVar9 >> 0x20));
  uVar10 = (undefined4)uVar9;
  uVar4 = FUN_00412c90(100,(int)((ulonglong)uVar9 >> 0x20));
  uVar5 = FUN_0053ba20(uVar4,uVar10,uVar11,uVar12,uVar3,uVar8,local_58,local_5c,local_60,local_64,
                       param_4,param_2,local_40,local_44,local_48,uVar6,uVar5,uVar13);
  (**(code **)(iVar2 + 0x5c))(uVar5);
  return;
}


