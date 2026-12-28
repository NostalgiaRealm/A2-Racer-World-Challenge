
/* ==== FUN_005ba290 @ 005ba290 ==== 
 * signature: undefined FUN_005ba290(void)
 * body: 005ba290-005ba39f
 */

void __fastcall FUN_005ba290(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 local_44 [12];
  undefined1 local_38 [52];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar5 = (undefined4 *)(param_1 + 0x2c);
    puVar8 = (undefined4 *)(param_1 + 0x60);
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar5 = (undefined4 *)FUN_00484050(local_38,param_1 + 0x2c);
    puVar8 = (undefined4 *)(param_1 + 0x60);
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    if (DAT_0066733c != '\0') {
      iVar7 = *(int *)(param_1 + 0x18);
      pfVar6 = (float *)FUN_005b5030(local_44,param_1 + 0x94);
      fVar1 = pfVar6[2];
      fVar2 = *(float *)(iVar7 + 0xac);
      fVar3 = pfVar6[1];
      fVar4 = *(float *)(iVar7 + 0xa8);
      *(float *)(param_1 + 0xa4) = *pfVar6 + *(float *)(iVar7 + 0xa4);
      *(float *)(param_1 + 0xa8) = fVar3 + fVar4;
      *(float *)(param_1 + 0xac) = fVar1 + fVar2;
    }
  }
  return;
}


