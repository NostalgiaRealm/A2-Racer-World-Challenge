
/* ==== FUN_00602c00 @ 00602c00 ==== 
 * signature: undefined FUN_00602c00(void)
 * body: 00602c00-00602edf
 */

undefined4 FUN_00602c00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  
  puVar6 = (undefined2 *)thunk_FUN_00479a60(0x48);
  *puVar6 = 1;
  puVar6[1] = 0;
  puVar6[2] = 3;
  puVar6[3] = 2;
  puVar6[4] = 1;
  puVar6[5] = 3;
  puVar6[6] = 4;
  puVar6[7] = 1;
  puVar6[8] = 2;
  puVar6[9] = 7;
  puVar6[10] = 4;
  puVar6[0xb] = 2;
  puVar6[0xc] = 5;
  puVar6[0xd] = 4;
  puVar6[0xe] = 7;
  puVar6[0xf] = 6;
  puVar6[0x10] = 5;
  puVar6[0x11] = 7;
  puVar6[0x12] = 0;
  puVar6[0x13] = 5;
  puVar6[0x14] = 6;
  puVar6[0x15] = 3;
  puVar6[0x16] = 0;
  puVar6[0x17] = 6;
  puVar6[0x18] = 5;
  puVar6[0x19] = 0;
  puVar6[0x1a] = 1;
  puVar6[0x1b] = 5;
  puVar6[0x1c] = 1;
  puVar6[0x1d] = 4;
  puVar6[0x1e] = 7;
  puVar6[0x1f] = 2;
  puVar6[0x20] = 6;
  puVar6[0x21] = 6;
  puVar6[0x22] = 2;
  puVar6[0x23] = 3;
  pfVar7 = (float *)thunk_FUN_00479a60(0x60);
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  *pfVar7 = *param_2 - fVar1;
  pfVar7[1] = fVar4 - fVar3;
  pfVar7[2] = fVar2 + fVar5;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  pfVar7[3] = fVar1 + *param_2;
  pfVar7[4] = fVar4 - fVar3;
  pfVar7[5] = fVar2 + fVar5;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  pfVar7[6] = fVar1 + *param_2;
  pfVar7[7] = fVar4 - fVar3;
  pfVar7[8] = fVar5 - fVar2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  pfVar7[9] = *param_2 - fVar1;
  pfVar7[10] = fVar4 - fVar3;
  pfVar7[0xb] = fVar5 - fVar2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  pfVar7[0xc] = fVar1 + *param_2;
  pfVar7[0xd] = fVar3 + fVar4;
  pfVar7[0xe] = fVar2 + fVar5;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  pfVar7[0xf] = *param_2 - fVar1;
  pfVar7[0x10] = fVar3 + fVar4;
  pfVar7[0x11] = fVar2 + fVar5;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  pfVar7[0x12] = *param_2 - fVar1;
  pfVar7[0x13] = fVar3 + fVar4;
  pfVar7[0x14] = fVar5 - fVar2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  pfVar7[0x15] = fVar1 + *param_2;
  pfVar7[0x16] = fVar3 + fVar4;
  pfVar7[0x17] = fVar5 - fVar2;
  iVar8 = thunk_FUN_00479a60(0x104);
  if (iVar8 == 0) {
    return 0;
  }
  uVar9 = thunk_FUN_00479a60(0x40);
  iVar8 = thunk_FUN_00479a60(0x80);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    puVar10 = (undefined4 *)(iVar8 + 8);
    iVar11 = 8;
    do {
      puVar10[-2] = 0;
      puVar10[-1] = 0;
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10 = puVar10 + 4;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  uVar9 = FUN_005a7450(8,pfVar7,0,iVar8,uVar9,0xc,puVar6);
  return uVar9;
}


