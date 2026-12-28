
/* ==== FUN_004b5b40 @ 004b5b40 ==== 
 * signature: undefined FUN_004b5b40(void)
 * body: 004b5b40-004b5d70
 */

undefined4 * FUN_004b5b40(int param_1)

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
  FUN_00489d70(&param_1,param_1,"General",&DAT_0060ba08,&DAT_0060b9fc);
  pbVar12 = (byte *)0x60cb34;
  pbVar3 = (byte *)(param_1 + 6);
  do {
    bVar2 = *pbVar3;
    bVar13 = bVar2 < *pbVar12;
    if (bVar2 != *pbVar12) {
LAB_004b5b9c:
      iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_004b5ba1;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar13 = bVar2 < pbVar12[1];
    if (bVar2 != pbVar12[1]) goto LAB_004b5b9c;
    pbVar3 = pbVar3 + 2;
    pbVar12 = pbVar12 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004b5ba1:
  if (iVar4 != 0) {
    FUN_00475e70();
    return (undefined4 *)0x0;
  }
  FUN_004898b0(&local_34,iVar11);
  puVar14 = &local_34;
  uVar5 = FUN_00489760(&local_2c,iVar11,puVar14);
  FUN_00476930(uVar5,puVar14);
  FUN_00475e70();
  FUN_00475e70();
  puVar6 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
    local_2c = 0;
  }
  else {
    puVar6[1] = 0;
    puVar6[2] = 0;
    *(undefined2 *)(puVar6 + 3) = 0;
    *(undefined2 *)((int)puVar6 + 0xe) = 0;
    *puVar6 = &PTR_FUN_0060ccc0;
    local_2c = 0;
  }
  do {
    iVar11 = local_2c;
    FUN_00475330(&local_30,s_Range_d_00635f98,local_2c);
    iVar4 = FUN_004774d0(local_30 + 6);
    if (iVar4 != 0) {
      FUN_00478fb0(&DAT_0060cb40);
      FUN_00478fb0(&DAT_0060cb48);
      FUN_00479110(local_24);
      uVar5 = FUN_00475480();
      FUN_00479110(local_28);
      uVar7 = FUN_00475480();
      FUN_00475e70();
      FUN_00475e70();
      uVar8 = (uint)*(ushort *)(puVar6 + 3);
      if ((uint)*(ushort *)((int)puVar6 + 0xe) < uVar8 + 1) {
        uVar10 = uVar8;
        if (uVar8 < 2) {
          uVar10 = 1;
        }
        local_34 = uVar8 + uVar10;
        if ((uint)DAT_00631b00 < uVar8 + uVar10) {
          local_34 = (uint)DAT_00631b00;
        }
        uVar9 = FUN_0048c000(&local_34);
        FUN_004bf8e0(puVar6[2],puVar6[2] + (uint)*(ushort *)(puVar6 + 3) * 8,uVar9);
        FUN_00479a20(puVar6[2],(uint)*(ushort *)((int)puVar6 + 0xe) << 3);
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
    FUN_00475e70();
    local_2c = iVar11 + 1;
  } while (local_2c < 100);
  FUN_004769d0();
  FUN_00475e70();
  return puVar6;
}


