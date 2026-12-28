
/* ==== FUN_00436b98 @ 00436b98 ==== 
 * signature: undefined __register FUN_00436b98(undefined4 * param_1, UINT * param_2)
 * body: 00436b98-00436edd;00436f02-00436ff8;00437042-004370c4
 */

void FUN_00436b98(undefined4 *param_1,UINT *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  UINT UVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  uint *local_34;
  int *local_30;
  UINT local_2c;
  UINT local_28;
  UINT local_24;
  HDC local_20;
  int local_1c;
  int *local_18;
  char local_11;
  int *local_10;
  HMENU local_c;
  undefined4 *local_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_34 = (uint *)0x0;
  pcStack_48 = thunk_FUN_00403480;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  UVar6 = *param_2;
  local_8 = param_1;
  if ((int)UVar6 < 0x112) {
    if (UVar6 == 0x111) {
      iVar5 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar5 + -1) {
        iVar7 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_0040f19c(local_8,iVar7);
          bVar1 = FUN_00435fdc(iVar4);
          if (bVar1) goto LAB_004370af;
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if (UVar6 == 0x2b) {
      local_28 = param_2[2];
      iVar5 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar5 + -1) {
        iVar7 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_0040f19c(local_8,iVar7);
          local_10 = (int *)FUN_00435f3c(iVar4);
          if (local_10 != (int *)0x0) {
            local_18 = FUN_00417024((int *)&PTR_FUN_00420338,'\x01',extraout_ECX);
            *in_FS_OFFSET = &stack0xffffffa8;
            local_1c = SaveDC(*(HDC *)(local_28 + 0x18));
            uVar2 = *in_FS_OFFSET;
            *in_FS_OFFSET = &stack0xffffff9c;
            FUN_0041769c(local_18,*(int *)(local_28 + 0x18));
            FUN_0041753c((int)local_18);
            FUN_00437388(local_10,(int)local_18,(undefined4 *)(local_28 + 0x1c),
                         CONCAT22((short)(local_28 >> 0x10),*(undefined2 *)(local_28 + 0x10)));
            *in_FS_OFFSET = uVar2;
            FUN_0041769c(local_18,0);
            RestoreDC(*(HDC *)(local_28 + 0x18),local_1c);
            return;
          }
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
          local_10 = (int *)0x0;
        } while (iVar5 != 0);
        local_10 = (int *)0x0;
      }
    }
    else if (UVar6 == 0x2c) {
      local_2c = param_2[2];
      iVar5 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar5 + -1) {
        iVar7 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_0040f19c(local_8,iVar7);
          local_10 = (int *)FUN_00435f3c(iVar4);
          if (local_10 != (int *)0x0) {
            local_20 = GetWindowDC((HWND)local_8[4]);
            *in_FS_OFFSET = &stack0xffffffa8;
            local_18 = FUN_00417024((int *)&PTR_FUN_00420338,'\x01',extraout_ECX_00);
            *in_FS_OFFSET = &stack0xffffff9c;
            local_1c = SaveDC(local_20);
            *in_FS_OFFSET = &stack0xffffff90;
            FUN_0041769c(local_18,(int)local_20);
            FUN_0041753c((int)local_18);
            piVar3 = (int *)(local_2c + 0x10);
            FUN_0043481c(local_10,local_18,(int *)(local_2c + 0xc),piVar3);
            *in_FS_OFFSET = piVar3;
            FUN_0041769c(local_18,0);
            RestoreDC(local_20,local_1c);
            return;
          }
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
          local_10 = (int *)0x0;
        } while (iVar5 != 0);
        local_10 = (int *)0x0;
      }
    }
    else if (UVar6 == 0x53) {
      local_24 = param_2[2];
      iVar5 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar5 + -1) {
        iVar7 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          piVar3 = (int *)FUN_0040f19c(local_8,iVar7);
          iVar4 = (**(code **)(*piVar3 + 0x34))();
          if (iVar4 == *(int *)(local_24 + 0xc)) {
            iVar4 = FUN_0040f19c(local_8,iVar7);
            local_10 = *(int **)(iVar4 + 0x28);
          }
          else {
            iVar4 = FUN_0040f19c(local_8,iVar7);
            local_10 = (int *)FUN_00435f3c(iVar4);
          }
          if (local_10 != (int *)0x0) {
            piVar3 = (int *)FUN_0040f19c(local_8,iVar7);
            iVar5 = FUN_00435f6c(piVar3,*(int *)(local_24 + 8),'\x01');
            if (iVar5 == 0) {
              piVar3 = (int *)FUN_0040f19c(local_8,iVar7);
              iVar5 = FUN_00435f6c(piVar3,*(int *)(local_24 + 0xc),'\0');
            }
            iVar7 = *(int *)(*(int *)PTR_DAT_00449d84 + 0x60);
            if (iVar7 != 0) {
              if (iVar5 == 0) {
                iVar5 = *(int *)(iVar7 + 0x150);
              }
              if ((*(byte *)(iVar7 + 0x210) & 8) == 0) {
                FUN_00442b70(*(undefined4 *)PTR_DAT_00449c80,iVar5);
              }
              else {
                FUN_00442b7c();
              }
            }
            goto LAB_004370af;
          }
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
  }
  else if (UVar6 == 0x117) {
    iVar5 = param_1[2];
    pcStack_44 = (code *)&stack0xfffffffc;
    if (-1 < iVar5 + -1) {
      iVar7 = 0;
      pcStack_44 = (code *)&stack0xfffffffc;
      do {
        piVar3 = (int *)FUN_0040f19c(local_8,iVar7);
        uVar2 = FUN_00435ff8(piVar3);
        if ((char)uVar2 != '\0') goto LAB_004370af;
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  else if (UVar6 == 0x11f) {
    local_11 = (*(byte *)((int)param_2 + 6) & 0x10) != 0;
    iVar5 = param_1[2];
    pcStack_44 = (code *)&stack0xfffffffc;
    if (-1 < iVar5 + -1) {
      iVar7 = 0;
      pcStack_44 = (code *)&stack0xfffffffc;
      piVar3 = local_10;
      do {
        local_10 = piVar3;
        if (local_11 == '\x01') {
          if ((HMENU)param_2[2] == (HMENU)0x0) {
            local_c = (HMENU)0xffffffff;
          }
          else {
            local_c = GetSubMenu((HMENU)param_2[2],(uint)(ushort)param_2[1]);
          }
        }
        else {
          local_c = (HMENU)(uint)(ushort)param_2[1];
        }
        iVar4 = FUN_0040f19c(local_8,iVar7);
        local_10 = (int *)FUN_00435f3c(iVar4);
        if (local_10 != (int *)0x0) {
          FUN_00421e98(*(undefined4 **)((int)local_10 + 0x4c),(int *)&local_34);
          FUN_00442e5c(*(int **)PTR_DAT_00449c80,local_34);
          goto LAB_004370af;
        }
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + -1;
        piVar3 = (int *)0;
      } while (iVar5 != 0);
    }
    FUN_00442e5c(*(int **)PTR_DAT_00449c80,(uint *)0x0);
  }
  else {
    pcStack_44 = (code *)&stack0xfffffffc;
    if ((UVar6 == 0x120) &&
       (iVar5 = param_1[2], pcStack_44 = (code *)&stack0xfffffffc, -1 < iVar5 + -1)) {
      iVar7 = 0;
      pcStack_44 = (code *)&stack0xfffffffc;
      do {
        local_30 = (int *)FUN_0040f19c(local_8,iVar7);
        UVar6 = (**(code **)(*local_30 + 0x34))();
        if ((UVar6 == param_2[2]) || (iVar4 = FUN_00435f3c((int)local_30), iVar4 != 0)) {
          FUN_00436788(local_30,(int)param_2);
          goto LAB_004370af;
        }
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  UVar6 = DefWindowProcA((HWND)local_8[4],*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar6;
LAB_004370af:
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_004370cc;
  pcStack_48 = (code *)0x4370c4;
  FUN_004039e8((int *)&local_34);
  return;
}


