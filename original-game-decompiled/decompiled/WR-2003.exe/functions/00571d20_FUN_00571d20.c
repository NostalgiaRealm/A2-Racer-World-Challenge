
/* ==== FUN_00571d20 @ 00571d20 ==== 
 * signature: undefined FUN_00571d20(void)
 * body: 00571d20-0057211c
 */

void __fastcall FUN_00571d20(int param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 local_60 [12];
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  undefined1 local_34 [52];
  
  puVar1 = (undefined4 *)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar5 = (undefined4 *)(param_1 + 0x2c);
    puVar8 = puVar1;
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
    puVar5 = (undefined4 *)FUN_00484050(local_34,param_1 + 0x2c);
    puVar8 = puVar1;
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    if (DAT_0066733c != '\0') {
      iVar7 = *(int *)(param_1 + 0x18) + 0xa4;
      puVar9 = local_44;
      FUN_005b5030(local_54,param_1 + 0x94);
      puVar5 = (undefined4 *)FUN_00411f00(puVar9,iVar7);
      *(undefined4 *)(param_1 + 0xa4) = *puVar5;
      *(undefined4 *)(param_1 + 0xa8) = puVar5[1];
      *(undefined4 *)(param_1 + 0xac) = puVar5[2];
    }
  }
  *(undefined4 *)(param_1 + 0x134) = *puVar1;
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x78);
  iVar7 = param_1 + 0x134;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x68);
  pfVar2 = (float *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x80);
  puVar1 = (undefined4 *)**(int **)(param_1 + 0x1bc);
  iVar3 = param_1 + 0x84;
  uVar6 = FUN_004096e0(local_44,*(undefined4 *)(param_1 + 0x168),iVar7);
  FUN_00411f00(local_60,uVar6);
  puVar5 = (undefined4 *)FUN_00591ec0(iVar7,local_60);
  *puVar1 = *puVar5;
  puVar1[1] = puVar5[1];
  puVar1[2] = puVar5[2];
  puVar1[3] = puVar5[3];
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 4);
  uVar6 = FUN_004096e0(local_44,*(undefined4 *)(param_1 + 0x16c),iVar7);
  FUN_00411f00(local_60,uVar6);
  puVar9 = local_60;
  uVar6 = FUN_00452fa0(local_44);
  puVar5 = (undefined4 *)FUN_00591ec0(uVar6,puVar9);
  *puVar1 = *puVar5;
  puVar1[1] = puVar5[1];
  puVar1[2] = puVar5[2];
  puVar1[3] = puVar5[3];
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 8);
  puVar9 = local_54;
  iVar10 = iVar7;
  FUN_004096e0(local_44,*(undefined4 *)(param_1 + 0x158),pfVar2,puVar9,iVar7);
  FUN_00411f00(puVar9,iVar10);
  FUN_0040d120(local_60,param_1 + 0x140);
  FUN_00409710();
  puVar5 = (undefined4 *)FUN_00591ec0(local_60,iVar3);
  *puVar1 = *puVar5;
  puVar1[1] = puVar5[1];
  puVar1[2] = puVar5[2];
  puVar1[3] = puVar5[3];
  fVar4 = *(float *)(param_1 + 0x15c);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0xc);
  FUN_0040e7d0(fVar4 * *pfVar2,fVar4 * *(float *)(param_1 + 0x150),
               fVar4 * *(float *)(param_1 + 0x154));
  FUN_00411f00(local_44,iVar7);
  uVar6 = FUN_00452fa0(local_54);
  FUN_0040d120(local_60,uVar6);
  FUN_00409710();
  puVar5 = (undefined4 *)FUN_00591ec0(local_60,iVar3);
  *puVar1 = *puVar5;
  puVar1[1] = puVar5[1];
  puVar1[2] = puVar5[2];
  puVar1[3] = puVar5[3];
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x10);
  puVar9 = local_44;
  iVar10 = iVar7;
  FUN_004096e0(local_54,*(undefined4 *)(param_1 + 0x160),param_1 + 0x140,puVar9,iVar7);
  FUN_00411f00(puVar9,iVar10);
  FUN_0040d120(local_60,pfVar2);
  FUN_00409710();
  puVar5 = (undefined4 *)FUN_00591ec0(local_60,iVar3);
  *puVar1 = *puVar5;
  puVar1[1] = puVar5[1];
  puVar1[2] = puVar5[2];
  puVar1[3] = puVar5[3];
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1bc) + 0x14);
  puVar9 = local_44;
  FUN_004096e0(local_54,*(undefined4 *)(param_1 + 0x164),param_1 + 0x140,puVar9,iVar7);
  FUN_00411f00(puVar9,iVar7);
  uVar6 = FUN_00452fa0(local_54);
  FUN_0040d120(local_60,uVar6);
  FUN_00409710();
  puVar5 = (undefined4 *)FUN_00591ec0(local_60,iVar3);
  *puVar1 = *puVar5;
  puVar1[1] = puVar5[1];
  puVar1[2] = puVar5[2];
  puVar1[3] = puVar5[3];
  FUN_005721e0();
  return;
}


