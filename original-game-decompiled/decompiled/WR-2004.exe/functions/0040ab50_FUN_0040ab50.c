
/* ==== FUN_0040ab50 @ 0040ab50 ==== 
 * signature: undefined FUN_0040ab50(void)
 * body: 0040ab50-0040ac81
 */

void __thiscall FUN_0040ab50(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  undefined1 *puVar8;
  undefined1 local_54 [12];
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x60) + 8);
  if ((*(uint *)(iVar6 + 8) >> 3 & 1) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x6c);
  }
  fVar3 = *(float *)(iVar6 + 0x50);
  fVar4 = *(float *)(iVar6 + 0x54);
  fVar5 = *(float *)(iVar6 + 0x58);
  FUN_005ad280((*param_2 - *(float *)(param_1 + 0xf0)) * *(float *)(param_1 + 0x5c) * 6.2831855);
  iVar6 = param_1 + 0x20;
  puVar8 = local_54;
  FUN_005ad420(local_24,local_48);
  pfVar7 = (float *)FUN_005ad5b0(puVar8,iVar6);
  fVar1 = pfVar7[1];
  fVar2 = pfVar7[2];
  *(float *)(param_1 + 0x50) = fVar3 + *pfVar7;
  *(float *)(param_1 + 0x54) = fVar4 + fVar1;
  iVar6 = param_1 + 0x14;
  *(float *)(param_1 + 0x58) = fVar5 + fVar2;
  puVar8 = local_54;
  FUN_005ad420(local_24,local_48);
  pfVar7 = (float *)FUN_005ad5b0(puVar8,iVar6);
  fVar1 = pfVar7[1];
  fVar2 = pfVar7[2];
  *(float *)(param_1 + 0x38) = fVar3 + *pfVar7;
  *(float *)(param_1 + 0x3c) = fVar4 + fVar1;
  *(float *)(param_1 + 0x40) = fVar5 + fVar2;
  *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x58);
  return;
}


