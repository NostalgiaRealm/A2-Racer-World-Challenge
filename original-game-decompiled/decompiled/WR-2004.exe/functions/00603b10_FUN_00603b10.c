
/* ==== FUN_00603b10 @ 00603b10 ==== 
 * signature: undefined FUN_00603b10(void)
 * body: 00603b10-00603ddc
 */

void __fastcall FUN_00603b10(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iStack_9a4;
  undefined4 *local_9a0;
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
  puVar3 = (undefined4 *)FUN_006018f0(local_998);
  iVar4 = 0;
  if (0 < DAT_0066f230) {
    do {
      puVar5 = (&DAT_0066e608)[iVar4];
      *puVar5 = 0;
      puVar5[1] = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0066f230);
  }
  DAT_0066f230 = 0;
  DAT_0066f21c = 0;
  DAT_0066f218 = 0;
  DAT_0066f238 = 0;
  DAT_0066f234 = 0;
  puVar5 = (undefined4 *)*puVar3;
  iVar4 = DAT_0066f234;
  while (puVar5 != (undefined4 *)0x0) {
    iVar8 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar7 = local_968;
      do {
        *puVar7 = *puVar5;
        puVar7[1] = puVar5[1];
        puVar3 = puVar3 + 1;
        puVar7[2] = puVar5[2];
        puVar5 = (undefined4 *)*puVar3;
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 3;
      } while (puVar5 != (undefined4 *)0x0);
    }
    puVar3 = puVar3 + 1;
    piVar2 = &DAT_0066ea08 + iVar4 * 2;
    DAT_0066f234 = iVar4 + 1;
    local_9a0 = puVar3;
    if (DAT_0066f214 <= DAT_0066f21c) {
      DAT_0066f220 = 1;
      puVar5 = (undefined4 *)thunk_FUN_00479a60(0x20);
      if (puVar5 == (undefined4 *)0x0) {
        local_99c = (undefined4 *)0x0;
      }
      else {
        puVar5[1] = 0;
        FUN_0058b200();
        *puVar5 = &PTR_FUN_00614710;
        local_99c = puVar5;
      }
      FUN_00495670(&local_99c);
      DAT_0066f220 = 0;
    }
    piVar1 = *(int **)(DAT_0066f210 + DAT_0066f21c * 4);
    DAT_0066f21c = DAT_0066f21c + 1;
    iVar6 = DAT_0066f238 * 0x10;
    DAT_0066f238 = DAT_0066f238 + iVar8 + -1;
    (&DAT_0066ea0c)[iVar4 * 2] = &DAT_0065a5f8 + iVar6;
    *piVar2 = (int)piVar1;
    (**(code **)(*piVar1 + 8))(local_968,iVar8 + -1);
    uVar9 = (uint)*(ushort *)(*piVar2 + 0xc);
    iVar8 = 0;
    if (uVar9 != 0) {
      iStack_9a4 = 0;
      iVar6 = 0;
      do {
        puVar3 = (undefined4 *)(*(int *)(*piVar2 + 8) + iVar6);
        uStack_984 = *puVar3;
        uStack_980 = puVar3[1];
        uStack_97c = puVar3[2];
        iVar8 = iVar8 + 1;
        puVar3 = (undefined4 *)(*(int *)(*piVar2 + 8) + (iVar8 % (int)uVar9) * 0xc);
        uStack_990 = *puVar3;
        uStack_98c = puVar3[1];
        uStack_988 = puVar3[2];
        puVar3 = (undefined4 *)FUN_0058b2a0(&uStack_984,&uStack_990,local_998);
        puVar5 = (undefined4 *)((&DAT_0066ea0c)[iVar4 * 2] + iStack_9a4);
        *puVar5 = *puVar3;
        puVar5[1] = puVar3[1];
        puVar5[2] = puVar3[2];
        puVar5[3] = puVar3[3];
        iStack_9a4 = iStack_9a4 + 0x10;
        iVar6 = iVar6 + 0xc;
        puVar3 = local_9a0;
      } while (iVar8 < (int)uVar9);
    }
    iVar4 = 0;
    if (DAT_0066f230 == 0) {
      DAT_0066f230 = 1;
      DAT_0066e608 = piVar2;
    }
    else {
      apiStack_800[0] = piVar2;
      iVar8 = 1;
      iStack_9a4 = 0;
      iStack_994 = 0;
      if (0 < DAT_0066f230) {
        puVar3 = &DAT_0066e608;
        iVar6 = DAT_0066f230;
        do {
          iVar10 = 0;
          if (iVar8 != 0) {
            do {
              piVar2 = apiStack_800[iVar10];
              FUN_00603110(*puVar3,auStack_400,&iStack_9a4,local_998);
              apiStack_800[iVar10] = (int *)0x0;
              iVar10 = iVar10 + 1;
              *piVar2 = 0;
              piVar2[1] = 0;
              iVar6 = DAT_0066f230;
              iVar4 = iStack_9a4;
            } while (iVar10 < iVar8);
          }
          iVar8 = 0;
          iStack_994 = iStack_994 + 1;
          puVar3 = puVar3 + 1;
        } while (iStack_994 < iVar6);
        puVar3 = local_9a0;
        if (0 < iVar4) {
          DAT_0066f230 = iVar6 + iVar4;
          puVar5 = auStack_400;
          puVar7 = &DAT_0066e608 + iVar6;
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
    }
    iVar4 = DAT_0066f234;
    puVar5 = (undefined4 *)*puVar3;
  }
  DAT_0066f234 = iVar4;
  return;
}


