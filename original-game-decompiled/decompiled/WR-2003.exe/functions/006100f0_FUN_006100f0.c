
/* ==== FUN_006100f0 @ 006100f0 ==== 
 * signature: undefined FUN_006100f0(void)
 * body: 006100f0-006103d1
 */

void __fastcall FUN_006100f0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int **ppiVar9;
  int iStack_9a4;
  undefined4 *local_99c;
  int local_998;
  int iStack_994;
  undefined4 uStack_990;
  undefined4 uStack_98c;
  undefined4 uStack_988;
  undefined4 uStack_984;
  undefined4 uStack_980;
  undefined4 uStack_97c;
  undefined4 local_968 [90];
  int *apiStack_800 [256];
  undefined4 auStack_400 [256];
  
  local_998 = param_1 + 0x74;
  puVar2 = (undefined4 *)FUN_0060de40(local_998);
  iVar4 = 0;
  if (0 < DAT_0067d8e8) {
    puVar6 = &DAT_0067ccc0;
    do {
      puVar5 = (undefined4 *)*puVar6;
      *puVar5 = 0;
      puVar5[1] = 0;
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 < DAT_0067d8e8);
  }
  DAT_0067d8e8 = 0;
  DAT_0067d8d4 = 0;
  DAT_0067d8d0 = 0;
  DAT_0067d8f0 = 0;
  DAT_0067d8ec = 0;
  puVar6 = (undefined4 *)*puVar2;
  iVar4 = DAT_0067d8ec;
  while (puVar6 != (undefined4 *)0x0) {
    iVar7 = 0;
    if (puVar6 != (undefined4 *)0x0) {
      puVar5 = local_968;
      do {
        *puVar5 = *puVar6;
        puVar5[1] = puVar6[1];
        puVar2 = puVar2 + 1;
        puVar5[2] = puVar6[2];
        puVar6 = (undefined4 *)*puVar2;
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + 3;
      } while (puVar6 != (undefined4 *)0x0);
    }
    puVar2 = puVar2 + 1;
    piVar1 = &DAT_0067d0c0 + iVar4 * 2;
    DAT_0067d8ec = iVar4 + 1;
    if ((DAT_0067d8cc & 0xffff) <= DAT_0067d8d4) {
      DAT_0067d8d8 = 1;
      puVar6 = (undefined4 *)FUN_00423d90(0x20);
      if (puVar6 == (undefined4 *)0x0) {
        local_99c = (undefined4 *)0x0;
      }
      else {
        puVar6[1] = 0;
        FUN_00591e60();
        *puVar6 = &PTR_FUN_006205e8;
        local_99c = puVar6;
      }
      FUN_004b6b50(&local_99c);
      DAT_0067d8d8 = 0;
    }
    iVar3 = DAT_0067d8d4 * 4;
    DAT_0067d8d4 = DAT_0067d8d4 + 1;
    *piVar1 = *(int *)(DAT_0067d8c8 + iVar3);
    iVar3 = DAT_0067d8f0 * 0x10;
    DAT_0067d8f0 = DAT_0067d8f0 + iVar7 + -1;
    (&DAT_0067d0c4)[iVar4 * 2] = &DAT_00668cb0 + iVar3;
    (**(code **)(*(int *)*piVar1 + 8))(local_968,iVar7 + -1);
    uVar8 = (uint)*(ushort *)(*piVar1 + 0xc);
    iVar7 = 0;
    if (uVar8 != 0) {
      iStack_9a4 = 0;
      iVar3 = 0;
      do {
        puVar6 = (undefined4 *)(iVar3 + *(int *)(*piVar1 + 8));
        uStack_984 = *puVar6;
        uStack_980 = puVar6[1];
        uStack_97c = puVar6[2];
        iVar7 = iVar7 + 1;
        puVar6 = (undefined4 *)(*(int *)(*piVar1 + 8) + (iVar7 % (int)uVar8) * 0xc);
        uStack_990 = *puVar6;
        uStack_98c = puVar6[1];
        uStack_988 = puVar6[2];
        puVar6 = (undefined4 *)FUN_00591f00(&uStack_984,&uStack_990,local_998);
        puVar5 = (undefined4 *)((&DAT_0067d0c4)[iVar4 * 2] + iStack_9a4);
        *puVar5 = *puVar6;
        puVar5[1] = puVar6[1];
        puVar5[2] = puVar6[2];
        puVar5[3] = puVar6[3];
        iStack_9a4 = iStack_9a4 + 0x10;
        iVar3 = iVar3 + 0xc;
      } while (iVar7 < (int)uVar8);
    }
    if (DAT_0067d8e8 == 0) {
      DAT_0067d8e8 = 1;
      DAT_0067ccc0 = piVar1;
    }
    else {
      iVar4 = 0;
      apiStack_800[0] = piVar1;
      iVar7 = 1;
      iStack_994 = 0;
      iStack_9a4 = 0;
      if (0 < DAT_0067d8e8) {
        puVar6 = &DAT_0067ccc0;
        iVar3 = DAT_0067d8e8;
        do {
          if (iVar7 != 0) {
            ppiVar9 = apiStack_800;
            do {
              piVar1 = *ppiVar9;
              FUN_0060f6c0(*puVar6,auStack_400,&iStack_994,local_998);
              *ppiVar9 = (int *)0x0;
              ppiVar9 = ppiVar9 + 1;
              iVar7 = iVar7 + -1;
              *piVar1 = 0;
              piVar1[1] = 0;
              iVar3 = DAT_0067d8e8;
              iVar4 = iStack_994;
            } while (iVar7 != 0);
          }
          iVar7 = 0;
          iStack_9a4 = iStack_9a4 + 1;
          puVar6 = puVar6 + 1;
        } while (iStack_9a4 < iVar3);
        if (0 < iVar4) {
          DAT_0067d8e8 = iVar3 + iVar4;
          puVar6 = auStack_400;
          puVar5 = &DAT_0067ccc0 + iVar3;
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar5 = puVar5 + 1;
          }
        }
      }
    }
    iVar4 = DAT_0067d8ec;
    puVar6 = (undefined4 *)*puVar2;
  }
  DAT_0067d8ec = iVar4;
  return;
}


