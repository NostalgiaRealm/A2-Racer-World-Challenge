
/* ==== FUN_00412ee0 @ 00412ee0 ==== 
 * signature: undefined FUN_00412ee0(void)
 * body: 00412ee0-00413061
 */

void FUN_00412ee0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  uVar7 = param_4;
  uVar8 = *(undefined4 *)(param_2 + 0x3c);
  uVar12 = *(undefined4 *)(param_2 + 0x38);
  psVar1 = (short *)(param_2 + 0x20);
  local_48 = (uint)*(byte *)(param_2 + 0x34);
  cVar10 = (char)param_4;
  local_44 = (uint)*(byte *)(param_2 + 0x33);
  local_40 = (uint)*(byte *)(param_2 + 0x32);
  param_2 = 2;
  if (cVar10 != '\0') {
    param_2 = 7;
  }
  param_4 = 1;
  if (cVar10 != '\0') {
    param_4 = 6;
  }
  local_64 = 3;
  if (cVar10 != '\0') {
    local_64 = 8;
  }
  local_60 = 0;
  if (cVar10 != '\0') {
    local_60 = 5;
  }
  local_5c = 0x6c;
  if (cVar10 != '\0') {
    local_5c = 0x76;
  }
  local_58 = 0x68;
  if (cVar10 != '\0') {
    local_58 = 0x72;
  }
  uVar11 = 0x6d;
  if (cVar10 != '\0') {
    uVar11 = 0x77;
  }
  uVar3 = 0x6a;
  if (cVar10 != '\0') {
    uVar3 = 0x74;
  }
  iVar2 = *param_1;
  uVar9 = CONCAT31((int3)(CONCAT22((short)((uint)uVar8 >> 0x10),*psVar1) >> 8),*psVar1 == 3);
  uVar4 = FUN_00412e40(0x67,uVar7);
  uVar5 = FUN_00412e40(0x66,uVar7);
  uVar6 = FUN_00412e40(0x65,uVar7);
  uVar7 = FUN_00412e40(100,uVar7);
  uVar8 = FUN_005410a0(uVar7,uVar6,uVar5,uVar4,uVar3,uVar11,local_58,local_5c,local_60,local_64,
                       param_4,param_2,local_40,local_44,local_48,uVar9,uVar8,uVar12);
  (**(code **)(iVar2 + 0x5c))(uVar8);
  return;
}


