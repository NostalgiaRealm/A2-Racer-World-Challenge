
/* ==== FUN_004b3270 @ 004b3270 ==== 
 * signature: undefined FUN_004b3270(void)
 * body: 004b3270-004b336c
 */

void __thiscall FUN_004b3270(int param_1,float *param_2,float *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_78 [12];
  undefined4 local_6c [9];
  undefined4 local_48 [9];
  undefined1 local_24 [36];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    fVar7 = *param_3;
    fVar8 = param_3[1];
    fVar9 = param_3[2];
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x44) + 0x1c);
    puVar2 = puVar1 + *(int *)(param_1 + 0x40) * 0xf;
    puVar4 = puVar2;
    puVar10 = local_48;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    local_90 = *param_3 - (float)puVar2[0xc];
    local_8c = param_3[1] - (float)puVar2[0xd];
    local_88 = param_3[2] - (float)puVar2[0xe];
    uVar3 = FUN_005ad7e0(local_24);
    puVar4 = (undefined4 *)FUN_005ad610(local_78,&local_90,uVar3);
    local_84 = *puVar4;
    local_80 = puVar4[1];
    local_7c = puVar4[2];
    puVar4 = puVar1;
    puVar10 = local_6c;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    pfVar5 = (float *)FUN_005ad610(local_78,&local_84,local_6c);
    fVar7 = *pfVar5 + (float)puVar1[0xc];
    fVar8 = pfVar5[1] + (float)puVar1[0xd];
    fVar9 = pfVar5[2] + (float)puVar1[0xe];
  }
  *param_2 = fVar7;
  param_2[1] = fVar8;
  param_2[2] = fVar9;
  return;
}


