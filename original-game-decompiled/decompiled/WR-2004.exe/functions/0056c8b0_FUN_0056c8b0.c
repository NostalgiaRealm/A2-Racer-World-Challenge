
/* ==== FUN_0056c8b0 @ 0056c8b0 ==== 
 * signature: undefined FUN_0056c8b0(void)
 * body: 0056c8b0-0056cc9a
 */

void __fastcall FUN_0056c8b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 local_60 [12];
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  undefined1 local_34 [52];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar4 = (undefined4 *)(param_1 + 0x2c);
    puVar6 = (undefined4 *)(param_1 + 0x60);
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar4 = (undefined4 *)FUN_00481fc0(local_34,param_1 + 0x2c);
    puVar6 = (undefined4 *)(param_1 + 0x60);
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    if (DAT_00658c8c != '\0') {
      iVar7 = *(int *)(param_1 + 0x18) + 0xa4;
      puVar8 = local_44;
      FUN_005ad5b0(local_54,param_1 + 0x94);
      puVar4 = (undefined4 *)FUN_00411d90(puVar8,iVar7);
      *(undefined4 *)(param_1 + 0xa4) = *puVar4;
      *(undefined4 *)(param_1 + 0xa8) = puVar4[1];
      *(undefined4 *)(param_1 + 0xac) = puVar4[2];
    }
  }
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x78);
  iVar7 = param_1 + 0x134;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x68);
  pfVar1 = (float *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x80);
  puVar4 = (undefined4 *)**(int **)(param_1 + 0x1bc);
  iVar2 = param_1 + 0x84;
  uVar5 = FUN_004095a0(local_44,*(undefined4 *)(param_1 + 0x168),iVar7);
  FUN_00411d90(local_60,uVar5);
  puVar6 = (undefined4 *)FUN_0058b260(iVar7,local_60);
  *puVar4 = *puVar6;
  puVar4[1] = puVar6[1];
  puVar4[2] = puVar6[2];
  puVar4[3] = puVar6[3];
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 4);
  uVar5 = FUN_004095a0(local_44,*(undefined4 *)(param_1 + 0x16c),iVar7);
  FUN_00411d90(local_60,uVar5);
  puVar8 = local_60;
  uVar5 = FUN_004517c0(local_44);
  puVar6 = (undefined4 *)FUN_0058b260(uVar5,puVar8);
  *puVar4 = *puVar6;
  puVar4[1] = puVar6[1];
  puVar4[2] = puVar6[2];
  puVar4[3] = puVar6[3];
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 8);
  puVar8 = local_54;
  iVar9 = iVar7;
  FUN_004095a0(local_44,*(undefined4 *)(param_1 + 0x158),pfVar1,puVar8,iVar7);
  FUN_00411d90(puVar8,iVar9);
  FUN_0040cf60(local_60,param_1 + 0x140);
  FUN_004095d0();
  puVar6 = (undefined4 *)FUN_0058b260(local_60,iVar2);
  *puVar4 = *puVar6;
  puVar4[1] = puVar6[1];
  puVar4[2] = puVar6[2];
  puVar4[3] = puVar6[3];
  fVar3 = *(float *)(param_1 + 0x15c);
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0xc);
  FUN_004fa7b0(fVar3 * *pfVar1,fVar3 * *(float *)(param_1 + 0x150),
               fVar3 * *(float *)(param_1 + 0x154));
  FUN_00411d90(local_44,iVar7);
  uVar5 = FUN_004517c0(local_54);
  FUN_0040cf60(local_60,uVar5);
  FUN_004095d0();
  puVar6 = (undefined4 *)FUN_0058b260(local_60,iVar2);
  *puVar4 = *puVar6;
  puVar4[1] = puVar6[1];
  puVar4[2] = puVar6[2];
  puVar4[3] = puVar6[3];
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x10);
  puVar8 = local_44;
  iVar9 = iVar7;
  FUN_004095a0(local_54,*(undefined4 *)(param_1 + 0x160),param_1 + 0x140,puVar8,iVar7);
  FUN_00411d90(puVar8,iVar9);
  FUN_0040cf60(local_60,pfVar1);
  FUN_004095d0();
  puVar6 = (undefined4 *)FUN_0058b260(local_60,iVar2);
  *puVar4 = *puVar6;
  puVar4[1] = puVar6[1];
  puVar4[2] = puVar6[2];
  puVar4[3] = puVar6[3];
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x14);
  puVar8 = local_44;
  FUN_004095a0(local_54,*(undefined4 *)(param_1 + 0x164),param_1 + 0x140,puVar8,iVar7);
  FUN_00411d90(puVar8,iVar7);
  uVar5 = FUN_004517c0(local_54);
  FUN_0040cf60(local_60,uVar5);
  FUN_004095d0();
  puVar6 = (undefined4 *)FUN_0058b260(local_60,iVar2);
  *puVar4 = *puVar6;
  puVar4[1] = puVar6[1];
  puVar4[2] = puVar6[2];
  puVar4[3] = puVar6[3];
  FUN_0056cd60();
  return;
}


