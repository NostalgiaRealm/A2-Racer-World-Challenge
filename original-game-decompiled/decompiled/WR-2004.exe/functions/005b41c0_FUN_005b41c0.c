
/* ==== FUN_005b41c0 @ 005b41c0 ==== 
 * signature: undefined FUN_005b41c0(void)
 * body: 005b41c0-005b45d0
 */

undefined4 * FUN_005b41c0(int param_1,undefined1 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  HMODULE hModule;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int local_280;
  undefined1 local_27c [244];
  undefined4 uStack_188;
  byte bStack_184;
  undefined4 auStack_17c [95];
  
  FUN_00606b4c(local_27c,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Creation___Attempting_to_initia_006456d4);
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1a0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    *(undefined1 *)(puVar3 + 1) = 0;
    puVar3[2] = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
    puVar4 = puVar3 + 4;
    for (iVar8 = 0x5f; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar3[99] = 0;
    puVar3[100] = 0;
    puVar3[0x66] = 0;
    *(undefined1 *)(puVar3 + 0x65) = 0;
    *(undefined1 *)((int)puVar3 + 0x195) = 0;
    puVar3[0x67] = 0;
  }
  *(undefined1 *)(puVar3 + 0x65) = param_2;
  *(undefined1 *)(puVar3 + 3) = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_00613f4c;
    if (*(char **)(param_1 + 4) == (char *)0x0) {
      puVar4[1] = 0;
    }
    else {
      uVar9 = 0xffffffff;
      pcVar11 = *(char **)(param_1 + 4);
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      puVar5 = (undefined4 *)thunk_FUN_00479a60(uVar9);
      puVar4[1] = puVar5;
      puVar6 = *(undefined4 **)(param_1 + 4);
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 8);
    *(undefined1 *)((int)puVar4 + 9) = *(undefined1 *)(param_1 + 9);
    *(undefined1 *)((int)puVar4 + 10) = *(undefined1 *)(param_1 + 10);
    if (*(int *)(param_1 + 0xc) == 0) {
      puVar4[3] = 0;
    }
    else {
      puVar5 = (undefined4 *)thunk_FUN_00479a60(0x10);
      puVar4[3] = puVar5;
      puVar6 = *(undefined4 **)(param_1 + 0xc);
      *puVar5 = *puVar6;
      puVar5[1] = puVar6[1];
      puVar5[2] = puVar6[2];
      puVar5[3] = puVar6[3];
    }
    puVar4[4] = *(undefined4 *)(param_1 + 0x10);
    puVar4[5] = *(undefined4 *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x18) == 0) {
      puVar4[6] = 0;
    }
    else {
      puVar6 = (undefined4 *)thunk_FUN_00479a60(0xc);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
      }
      puVar4[6] = puVar6;
      local_280 = *(int *)(*(int *)(param_1 + 0x18) + 4);
      while (local_280 != 0) {
        iVar8 = thunk_FUN_00479a60(0x2c);
        if (iVar8 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = FUN_005c5870(&local_280);
          uVar7 = FUN_005b4700(uVar7);
        }
        FUN_004596e0(uVar7);
      }
    }
  }
  puVar3[99] = puVar4;
  if ((DAT_00658e8c != (FARPROC)0x0) ||
     ((hModule = GetModuleHandleA(s_DDRAW_DLL_006456c8), hModule != (HMODULE)0x0 &&
      (DAT_00658e8c = GetProcAddress(hModule,s_DirectDrawCreateEx_006456b4),
      DAT_00658e8c != (FARPROC)0x0)))) {
    if (puVar3[99] == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(puVar3[99] + 0xc);
    }
    iVar8 = (*DAT_00658e8c)(uVar7,puVar3 + 2,&DAT_00613f18,0);
    if (iVar8 == 0) {
      puVar4 = puVar3 + 4;
      puVar6 = puVar4;
      for (iVar8 = 0x5f; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      puVar6 = auStack_17c;
      for (iVar8 = 0x5f; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      *puVar4 = 0x17c;
      auStack_17c[0] = 0x17c;
      piVar2 = (int *)puVar3[2];
      iVar8 = (**(code **)(*piVar2 + 0x2c))(piVar2,puVar4,auStack_17c);
      if (iVar8 != 0) {
        FUN_00606b4c(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                     s_Creation_failed__Direct_Draw_Cap_00645684);
        _strncpy(&DAT_00658ce8,s_Creation_failed__Direct_Draw_Cap_00645684,0xff);
        FUN_005b3ff0();
        thunk_FUN_00479b20(puVar3);
        return (undefined4 *)0x0;
      }
      if ((*(byte *)(puVar3 + 5) & 1) == 0) {
        FUN_00606b4c(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s__Creation___Hardware_DirectDraw_h_00645630);
        FUN_00606b4c(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s__Creation___Using_DirectDraw_sof_00645608);
        if ((bStack_184 & 1) == 0) {
          FUN_00606b4c(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                       s_Creation_failed__Software_Direct_006455cc);
          _strncpy(&DAT_00658ce8,s_Creation_failed__Software_Direct_006455cc,0xff);
          FUN_005b3ff0();
          thunk_FUN_00479b20(puVar3);
          return (undefined4 *)0x0;
        }
        *(undefined1 *)(puVar3 + 3) = 0;
        puVar6 = &uStack_188;
        for (iVar8 = 0x5f; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar4 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        }
      }
      else {
        *(undefined1 *)(puVar3 + 3) = 1;
      }
      puVar3[0x67] = 1;
      puVar6 = (undefined4 *)FUN_004799e0(0xc);
      *puVar6 = puVar3;
      puVar6[1] = 0;
      puVar6[2] = DAT_00658e78;
      puVar4 = puVar6;
      if (DAT_00658e78 != (undefined4 *)0x0) {
        DAT_00658e78[1] = puVar6;
        puVar4 = DAT_00658e74;
      }
      DAT_00658e74 = puVar4;
      DAT_00658e70 = DAT_00658e70 + 1;
      DAT_00658e78 = puVar6;
      FUN_00606b4c(&stack0xfffffd78,0xfe,s_NI_D3D_Renderer___s_006454f0,
                   s__Creation___DirectDraw_device_in_00645594);
      return puVar3;
    }
  }
  FUN_00606b4c(local_27c,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
               s_Creation_failed__DirectDrawCreat_00645560);
  _strncpy(&DAT_00658ce8,s_Creation_failed__DirectDrawCreat_00645560,0xff);
  return (undefined4 *)0x0;
}


