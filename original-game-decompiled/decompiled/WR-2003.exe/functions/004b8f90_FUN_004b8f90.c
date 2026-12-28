
/* ==== FUN_004b8f90 @ 004b8f90 ==== 
 * signature: undefined FUN_004b8f90(void)
 * body: 004b8f90-004b91cb
 */

undefined4 * FUN_004b8f90(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  bool bVar13;
  uint *puVar14;
  uint local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [36];
  
  iVar11 = param_1;
  FUN_0048bfe0(&param_1,param_1,"General",&DAT_006179e0,&DAT_006179d4);
  pbVar12 = (byte *)0x618b44;
  pbVar3 = (byte *)(param_1 + 6);
  do {
    bVar2 = *pbVar3;
    bVar13 = bVar2 < *pbVar12;
    if (bVar2 != *pbVar12) {
LAB_004b8fec:
      iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_004b8ff1;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar13 = bVar2 < pbVar12[1];
    if (bVar2 != pbVar12[1]) goto LAB_004b8fec;
    pbVar3 = pbVar3 + 2;
    pbVar12 = pbVar12 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004b8ff1:
  if (iVar4 != 0) {
    FUN_004780a0();
    return (undefined4 *)0x0;
  }
  FUN_0048bb40(&local_34,iVar11);
  puVar14 = &local_34;
  uVar5 = FUN_0048b9d0(&local_2c,iVar11,puVar14);
  FUN_00478c00(uVar5,puVar14);
  FUN_004780a0();
  FUN_004780a0();
  puVar6 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
    local_2c = 0;
  }
  else {
    puVar6[1] = 0;
    puVar6[2] = 0;
    *(undefined2 *)(puVar6 + 3) = 0;
    *(undefined2 *)((int)puVar6 + 0xe) = 0;
    *puVar6 = &PTR_FUN_00618ccc;
    local_2c = 0;
  }
  do {
    iVar11 = local_2c;
    FUN_004774b0(&local_30,s_Range_d_00644318,local_2c);
    iVar4 = FUN_004797f0(local_30 + 6);
    if (iVar4 != 0) {
      FUN_0047b310(&DAT_00618b50);
      FUN_0047b310(&DAT_00618b58);
      FUN_0047b470(local_24);
      uVar5 = FUN_00477620();
      FUN_0047b470(local_28);
      uVar7 = FUN_00477620();
      FUN_004780a0();
      FUN_004780a0();
      uVar8 = (uint)*(ushort *)(puVar6 + 3);
      if ((uint)*(ushort *)((int)puVar6 + 0xe) < uVar8 + 1) {
        uVar10 = uVar8;
        if (*(ushort *)(puVar6 + 3) < 2) {
          uVar10 = 1;
        }
        local_34 = uVar10 + uVar8;
        if ((uint)DAT_0063fdc4 < uVar10 + uVar8) {
          local_34 = (uint)DAT_0063fdc4;
        }
        uVar9 = FUN_004b7840(&local_34);
        FUN_004b7870(puVar6[2],puVar6[2] + (uint)*(ushort *)(puVar6 + 3) * 8,uVar9);
        FUN_0047bb80(puVar6[2],(uint)*(ushort *)((int)puVar6 + 0xe) << 3);
        puVar6[2] = uVar9;
        *(undefined2 *)((int)puVar6 + 0xe) = (undefined2)local_34;
      }
      puVar1 = (undefined4 *)(puVar6[2] + (uint)*(ushort *)(puVar6 + 3) * 8);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar7;
        puVar1[1] = uVar5;
      }
      *(short *)(puVar6 + 3) = *(short *)(puVar6 + 3) + 1;
      iVar11 = local_2c;
    }
    FUN_004780a0();
    local_2c = iVar11 + 1;
  } while (local_2c < 100);
  FUN_00478ca0();
  FUN_004780a0();
  return puVar6;
}


