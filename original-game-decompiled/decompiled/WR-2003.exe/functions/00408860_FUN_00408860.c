
/* ==== FUN_00408860 @ 00408860 ==== 
 * signature: undefined FUN_00408860(void)
 * body: 00408860-0040895e
 */

void __thiscall FUN_00408860(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  FUN_00408540(local_24,param_2);
  iVar6 = *(int *)(*(int *)(param_1 + 0x60) + 8);
  if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x6c);
  }
  local_34 = *(float *)(param_1 + 0xec);
  local_3c = local_34 * *(float *)(param_1 + 0x20);
  fVar3 = *(float *)(iVar6 + 0x50);
  fVar4 = *(float *)(iVar6 + 0x54);
  local_38 = local_34 * *(float *)(param_1 + 0x24);
  fVar5 = *(float *)(iVar6 + 0x58);
  local_34 = local_34 * *(float *)(param_1 + 0x28);
  pfVar7 = (float *)FUN_005b5030(local_30,&local_3c);
  fVar1 = pfVar7[1];
  fVar2 = pfVar7[2];
  *(float *)(param_1 + 0x50) = fVar3 + *pfVar7;
  *(float *)(param_1 + 0x54) = fVar4 + fVar1;
  *(float *)(param_1 + 0x58) = fVar5 + fVar2;
  pfVar7 = (float *)FUN_005b5030(local_30,param_1 + 0x14);
  fVar1 = pfVar7[1];
  fVar2 = pfVar7[2];
  *(float *)(param_1 + 0x38) = fVar3 + *pfVar7;
  *(float *)(param_1 + 0x3c) = fVar4 + fVar1;
  *(float *)(param_1 + 0x40) = fVar5 + fVar2;
  return;
}


