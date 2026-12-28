
/* ==== FUN_0049ca00 @ 0049ca00 ==== 
 * signature: undefined FUN_0049ca00(void)
 * body: 0049ca00-0049cc6e
 */

void __thiscall FUN_0049ca00(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  byte *pbVar13;
  bool bVar14;
  int *local_c;
  int local_8;
  int local_4;
  
  iVar2 = param_2;
  local_c = (int *)0x0;
  local_4 = param_1;
  FUN_00489d70(&local_8,param_2,"General",&DAT_0060ba08,&DAT_0060b9fc);
  pbVar13 = &DAT_0060b9fc;
  pbVar4 = (byte *)(local_8 + 6);
  do {
    bVar1 = *pbVar4;
    bVar14 = bVar1 < *pbVar13;
    if (bVar1 != *pbVar13) {
LAB_0049ca66:
      iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0049ca6b;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar14 = bVar1 < pbVar13[1];
    if (bVar1 != pbVar13[1]) goto LAB_0049ca66;
    pbVar4 = pbVar4 + 2;
    pbVar13 = pbVar13 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_0049ca6b:
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    iVar6 = FUN_004c3680(&local_8,&param_2);
    if ((((char)param_2 == '\0') || (iVar6 < 0)) ||
       (iVar5 = *(int *)(*(int *)(iVar5 + 0x14) + iVar6 * 4), iVar5 == 0)) {
      uVar8 = FUN_00588af0();
      piVar10 = (int *)FUN_00475d20(uVar8);
      uVar8 = FUN_00475330(&param_2,s_Node___s__references_unknown_gam_00633f3c,*piVar10 + 6,
                           local_8 + 6);
      uVar7 = *(ushort *)(param_1 + 0x48) + 1;
      if (*(ushort *)(param_1 + 0x4a) < uVar7) {
        uVar11 = FUN_0050ae50(uVar7);
        FUN_0041b840(uVar11);
      }
      if (*(int *)(param_1 + 0x44) + (uint)*(ushort *)(param_1 + 0x48) * 4 != 0) {
        FUN_00475e60(uVar8);
      }
      *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x48) + 1;
      FUN_00475e70();
      FUN_00475e70();
    }
    else {
      local_c = (int *)thunk_FUN_00479a60(0x10);
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      else {
        *local_c = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        local_c[1] = iVar5;
        FUN_004ac830();
        local_c[3] = (int)param_3;
      }
      uVar7 = *(ushort *)(param_1 + 0x2c) + 1;
      if (*(ushort *)(param_1 + 0x2e) < uVar7) {
        uVar8 = FUN_004bf5f0(uVar7);
        FUN_0048bc30(uVar8);
      }
      piVar10 = (int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4);
      if (piVar10 != (int *)0x0) {
        *piVar10 = (int)local_c;
      }
      *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
      if (*(char *)(param_1 + 0x3c) == '\0') {
        FUN_00489d70(&param_2,iVar2,s_General_0062bfa8,s_ProcessChildren_00633f70,&DAT_0063158c);
        cVar3 = FUN_00475510();
        FUN_00475e70();
        if (cVar3 == '\0') goto LAB_0049cc5c;
      }
    }
  }
  uVar7 = 0;
  if (*(int *)(iVar2 + 0xf0) != 0) {
    do {
      piVar10 = *(int **)(*(int *)(iVar2 + 0xe8) + uVar7 * 4);
      if (piVar10 != (int *)0x0) {
        for (puVar9 = (undefined4 *)(**(code **)(*piVar10 + 4))(); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[1]) {
          if (puVar9 == &DAT_00658890) {
            bVar1 = 1;
            goto LAB_0049cc2e;
          }
        }
        bVar1 = 0;
LAB_0049cc2e:
        if ((-(uint)bVar1 & (uint)piVar10) != 0) {
          piVar12 = local_c;
          if (local_c == (int *)0x0) {
            piVar12 = param_3;
          }
          FUN_0049ca00(-(uint)bVar1 & (uint)piVar10,piVar12);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(iVar2 + 0xf0));
  }
LAB_0049cc5c:
  FUN_00475e70();
  return;
}


