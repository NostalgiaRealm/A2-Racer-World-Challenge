
/* ==== FUN_005bf6c0 @ 005bf6c0 ==== 
 * signature: undefined FUN_005bf6c0(void)
 * body: 005bf6c0-005bfb04
 */

/* WARNING: Removing unreachable block (ram,0x005bf9f2) */
/* WARNING: Removing unreachable block (ram,0x005bfaf1) */

undefined4 * FUN_005bf6c0(int param_1,undefined1 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  HMODULE hModule;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *unaff_ESI;
  char *pcVar10;
  undefined4 *local_284;
  int local_280;
  undefined1 local_27c [244];
  undefined4 uStack_188;
  byte bStack_184;
  undefined4 auStack_17c [95];
  
  FUN_0061329a(local_27c,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Attempting_to_initia_00653d7c);
  local_284 = (undefined4 *)FUN_00423d90(0x1a0);
  if (local_284 == (undefined4 *)0x0) {
    local_284 = (undefined4 *)0x0;
  }
  else {
    *local_284 = 0;
    *(undefined1 *)(local_284 + 1) = 0;
    local_284[2] = 0;
    *(undefined1 *)(local_284 + 3) = 0;
    puVar3 = local_284 + 4;
    for (iVar7 = 0x5f; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_284[99] = 0;
    local_284[100] = 0;
    local_284[0x66] = 0;
    *(undefined1 *)(local_284 + 0x65) = 0;
    *(undefined1 *)((int)local_284 + 0x195) = 0;
    local_284[0x67] = 0;
  }
  *(undefined1 *)(local_284 + 0x65) = param_2;
  *(undefined1 *)(local_284 + 3) = 0;
  local_284[2] = 0;
  *local_284 = 0;
  puVar3 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_0061fe2c;
    if (*(char **)(param_1 + 4) == (char *)0x0) {
      puVar3[1] = 0;
    }
    else {
      uVar8 = 0xffffffff;
      pcVar10 = *(char **)(param_1 + 4);
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      puVar4 = (undefined4 *)FUN_00423d90(uVar8);
      puVar3[1] = puVar4;
      puVar5 = *(undefined4 **)(param_1 + 4);
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar4 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
    *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_1 + 8);
    *(undefined1 *)((int)puVar3 + 9) = *(undefined1 *)(param_1 + 9);
    *(undefined1 *)((int)puVar3 + 10) = *(undefined1 *)(param_1 + 10);
    if (*(int *)(param_1 + 0xc) == 0) {
      puVar3[3] = 0;
    }
    else {
      puVar4 = (undefined4 *)FUN_00423d90(0x10);
      puVar3[3] = puVar4;
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
      puVar4[3] = puVar5[3];
    }
    puVar3[4] = *(undefined4 *)(param_1 + 0x10);
    puVar3[5] = *(undefined4 *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x18) == 0) {
      puVar3[6] = 0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00423d90(0xc);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
      }
      puVar3[6] = puVar5;
      local_280 = *(int *)(*(int *)(param_1 + 0x18) + 4);
      while (local_280 != 0) {
        iVar7 = FUN_00423d90(0x2c);
        if (iVar7 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_005d0fa0(&local_280);
          uVar6 = FUN_005bfc30(uVar6);
        }
        FUN_005d0f60(uVar6);
      }
    }
  }
  local_284[99] = puVar3;
  if ((DAT_00667544 != (FARPROC)0x0) ||
     ((hModule = GetModuleHandleA(s_DDRAW_DLL_00653d70), hModule != (HMODULE)0x0 &&
      (DAT_00667544 = GetProcAddress(hModule,s_DirectDrawCreateEx_00653d5c),
      DAT_00667544 != (FARPROC)0x0)))) {
    if (local_284[99] == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(local_284[99] + 0xc);
    }
    iVar7 = (*DAT_00667544)(uVar6,local_284 + 2,&DAT_0061fdf8,0);
    if (iVar7 == 0) {
      puVar3 = local_284 + 4;
      puVar5 = puVar3;
      for (iVar7 = 0x5f; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      puVar5 = auStack_17c;
      for (iVar7 = 0x5f; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *puVar3 = 0x17c;
      auStack_17c[0] = 0x17c;
      piVar2 = (int *)local_284[2];
      iVar7 = (**(code **)(*piVar2 + 0x2c))(piVar2,puVar3,auStack_17c);
      if (iVar7 != 0) {
        FUN_0061329a(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                     s_Creation_failed__Direct_Draw_Cap_00653d2c);
        _strncpy(&DAT_00667394,s_Creation_failed__Direct_Draw_Cap_00653d2c,0xff);
LAB_005bf9f9:
        if (local_284 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        FUN_005bf4f0();
        FUN_00423dd0(local_284);
        return (undefined4 *)0x0;
      }
      if ((*(byte *)(local_284 + 5) & 1) == 0) {
        FUN_0061329a(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                     s__Creation___Hardware_DirectDraw_h_00653cd8);
        FUN_0061329a(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                     s__Creation___Using_DirectDraw_sof_00653cb0);
        if ((bStack_184 & 1) == 0) {
          FUN_0061329a(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                       s_Creation_failed__Software_Direct_00653c74);
          _strncpy(&DAT_00667394,s_Creation_failed__Software_Direct_00653c74,0xff);
          goto LAB_005bf9f9;
        }
        *(undefined1 *)(local_284 + 3) = 0;
        puVar5 = &uStack_188;
        for (iVar7 = 0x5f; local_284 = unaff_ESI, iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar3 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      else {
        *(undefined1 *)(local_284 + 3) = 1;
      }
      local_284[0x67] = 1;
      puVar5 = (undefined4 *)FUN_0047bb40(0xc);
      *puVar5 = local_284;
      puVar5[1] = 0;
      puVar5[2] = DAT_00667530;
      puVar3 = puVar5;
      if (DAT_00667530 != (undefined4 *)0x0) {
        DAT_00667530[1] = puVar5;
        puVar3 = DAT_0066752c;
      }
      DAT_0066752c = puVar3;
      DAT_00667528 = DAT_00667528 + 1;
      DAT_00667530 = puVar5;
      FUN_0061329a(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer___s_00653b94,
                   s__Creation___DirectDraw_device_in_00653c3c);
      return local_284;
    }
  }
  FUN_0061329a(local_27c,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
               s_Creation_failed__DirectDrawCreat_00653c08);
  _strncpy(&DAT_00667394,s_Creation_failed__DirectDrawCreat_00653c08,0xff);
  return (undefined4 *)0x0;
}


