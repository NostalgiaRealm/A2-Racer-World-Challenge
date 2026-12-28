
/* ==== FUN_004b6330 @ 004b6330 ==== 
 * signature: undefined FUN_004b6330(void)
 * body: 004b6330-004b6430
 */

void __thiscall FUN_004b6330(int param_1,float *param_2,float *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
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
    fVar6 = *param_3;
    fVar7 = param_3[1];
    fVar9 = param_3[2];
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x44) + 0x1c);
    puVar3 = puVar1 + *(int *)(param_1 + 0x40) * 0xf;
    puVar8 = puVar3;
    puVar10 = local_48;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    local_90 = *param_3 - (float)puVar3[0xc];
    local_8c = param_3[1] - (float)puVar3[0xd];
    local_88 = param_3[2] - (float)puVar3[0xe];
    uVar2 = FUN_005b5260(local_24);
    puVar3 = (undefined4 *)FUN_005b5090(local_78,&local_90,uVar2);
    local_84 = *puVar3;
    local_80 = puVar3[1];
    local_7c = puVar3[2];
    puVar3 = puVar1;
    puVar8 = local_6c;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    pfVar4 = (float *)FUN_005b5090(local_78,&local_84,local_6c);
    fVar6 = *pfVar4 + (float)puVar1[0xc];
    fVar7 = pfVar4[1] + (float)puVar1[0xd];
    fVar9 = pfVar4[2] + (float)puVar1[0xe];
  }
  *param_2 = fVar6;
  param_2[1] = fVar7;
  param_2[2] = fVar9;
  return;
}


