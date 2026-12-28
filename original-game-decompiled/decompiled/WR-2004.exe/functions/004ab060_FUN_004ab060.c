
/* ==== FUN_004ab060 @ 004ab060 ==== 
 * signature: undefined FUN_004ab060(void)
 * body: 004ab060-004ab2cf
 */

undefined4 __fastcall FUN_004ab060(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  uint local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  FUN_00475e60(&DAT_00657100);
  FUN_00475d20(s_vehicle_006355b8);
  puVar12 = local_24;
  puVar10 = local_1c;
  puVar11 = &DAT_00657100;
  FUN_00480530(puVar10,&DAT_00657100,puVar12);
  FUN_004804f0(puVar10,puVar11,puVar12);
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar3 = thunk_FUN_00479a60(0x20);
    if (iVar3 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  local_c = FUN_004766f0(local_1c);
  local_18 = FUN_00477bd0(DAT_00657130 + 6);
  puVar13 = &local_20;
  FUN_00478330(DAT_00656ff0 + 6,&DAT_0063158c);
  FUN_00479110(puVar13);
  iVar3 = FUN_00475480();
  local_8 = iVar3;
  FUN_00475e70();
  FUN_00475cf0();
  iVar9 = 0;
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_00475330(local_10,&DAT_0062af4c,iVar9);
      puVar12 = local_14;
      FUN_00478330(*piVar4 + 6,&DAT_0063158c);
      uVar5 = FUN_00479110(puVar12);
      FUN_00475eb0(uVar5);
      FUN_00475e70();
      FUN_00475e70();
      iVar3 = 0;
      if (*(short *)(param_1 + 5) != 0) {
        do {
          FUN_00475e60(*(int *)(*(int *)(param_1 + 1) + iVar3 * 4) + 0x10c);
          cVar2 = FUN_00476000(local_24);
          if (cVar2 != '\0') {
            FUN_00475e70();
            if (iVar3 != -1) goto LAB_004ab29e;
            break;
          }
          FUN_00475e70();
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 5));
      }
      iVar3 = thunk_FUN_00479a60(0x120);
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_004a8ae0(local_28);
      }
      FUN_004a8ca0(local_28,local_c);
      uVar6 = (uint)*(ushort *)(param_1 + 5);
      if ((uint)*(ushort *)(param_1 + 7) < uVar6 + 1) {
        uVar8 = uVar6;
        if (uVar6 < 2) {
          uVar8 = 1;
        }
        local_20 = uVar6 + uVar8;
        if ((uint)DAT_00631b00 < uVar6 + uVar8) {
          local_20 = (uint)DAT_00631b00;
        }
        uVar7 = FUN_0048be90(&local_20);
        FUN_004796b0(*(int *)(param_1 + 1),
                     *(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 4,uVar7);
        FUN_00479a20(*(undefined4 *)(param_1 + 1),(uint)*(ushort *)(param_1 + 7) << 2);
        *(undefined4 *)(param_1 + 1) = uVar7;
        *(undefined2 *)(param_1 + 7) = (undefined2)local_20;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 1) + (uint)*(ushort *)(param_1 + 5) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar5;
      }
      *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
LAB_004ab29e:
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_8);
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return 1;
}


