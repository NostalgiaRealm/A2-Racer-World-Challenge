
/* ==== FUN_005c6720 @ 005c6720 ==== 
 * signature: undefined FUN_005c6720(void)
 * body: 005c6720-005c71b6
 */

/* WARNING: Removing unreachable block (ram,0x005c6cef) */

uint __thiscall
FUN_005c6720(int *param_1,int param_2,uint param_3,uint param_4,uint param_5,int *param_6,
            int *param_7,undefined4 param_8,int *param_9,int param_10)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *unaff_EBX;
  int **ppiVar11;
  char unaff_DI;
  int *piVar12;
  int *piVar13;
  char cVar14;
  undefined1 *puVar15;
  char cVar16;
  uint uVar17;
  uint uStack_4c0;
  int *piStack_4bc;
  int *apiStack_4b8 [2];
  int *piStack_4a0;
  undefined1 auStack_490 [8];
  undefined1 local_488 [4];
  byte local_484;
  undefined1 auStack_3a8 [24];
  undefined1 auStack_390 [8];
  undefined4 auStack_388 [15];
  uint uStack_34c;
  byte bStack_338;
  byte bStack_334;
  undefined4 auStack_29c [18];
  int aiStack_254 [13];
  undefined1 auStack_220 [248];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [252];
  int iStack_24;
  byte bStack_14;
  int iStack_c;
  
  local_484 = ~(byte)(param_4 >> 6) & 1;
  if ((param_9 == (int *)0x0) && (param_10 == 0)) {
    apiStack_4b8[1] = (int *)param_8;
    apiStack_4b8[0] = param_7;
    piStack_4bc = param_6;
    uStack_4c0 = param_5;
    iVar3 = FUN_005c0d60(param_2,param_3,param_4);
    param_1[0x10] = iVar3;
  }
  else {
    apiStack_4b8[1] = (int *)0xbc;
    apiStack_4b8[0] = (int *)0x5c679e;
    iVar3 = FUN_00423d90();
    if (iVar3 == 0) {
LAB_005c6800:
      piVar4 = (int *)0x0;
    }
    else {
      apiStack_4b8[1] = (int *)0x5c67b3;
      piVar4 = (int *)FUN_005c0cc0();
      if (piVar4 == (int *)0x0) goto LAB_005c6800;
      if (param_2 == 0) {
LAB_005c67f0:
        apiStack_4b8[1] = (int *)0x5c67f7;
        FUN_005c1c90();
        apiStack_4b8[0] = (int *)0x5c67fd;
        apiStack_4b8[1] = piVar4;
        FUN_00423dd0();
        goto LAB_005c6800;
      }
      *piVar4 = param_2;
      apiStack_4b8[1] = (int *)param_10;
      apiStack_4b8[0] = param_9;
      *(int *)(param_2 + 0x19c) = *(int *)(param_2 + 0x19c) + 1;
      piStack_4bc = param_7;
      uStack_4c0 = param_3;
      cVar2 = FUN_005c1740();
      if (cVar2 == '\0') goto LAB_005c67f0;
    }
    param_1[0x10] = (int)piVar4;
  }
  if (param_1[0x10] == 0) {
    return 0;
  }
  local_488[0] = *(undefined1 *)(*(int *)(param_2 + 0x18c) + 10);
  param_1[0xf] = param_1[0x10];
  piVar4 = param_1 + 0xb;
  apiStack_4b8[1] = param_7;
  apiStack_4b8[0] = (int *)0x5c6845;
  iVar3 = (**(code **)(*piVar4 + 4))();
  for (piVar13 = *(int **)(param_1[0xe] + iVar3 * 4); piVar13 != (int *)0x0;
      piVar13 = (int *)piVar13[2]) {
    apiStack_4b8[0] = (int *)*piVar13;
    piStack_4bc = param_6;
    uStack_4c0 = 0x5c6863;
    cVar2 = (**(code **)(*piVar4 + 8))();
    if (cVar2 != '\0') {
      piStack_4bc = (int *)0x5c695e;
      apiStack_4b8[0] = piVar13;
      (**(code **)(*piVar4 + 0x10))();
      uStack_4c0 = param_5;
      piStack_4bc = unaff_EBX;
      (**(code **)(*piVar4 + 0xc))(piVar13);
      goto LAB_005c68a5;
    }
  }
  apiStack_4b8[0] = (int *)0xc;
  piStack_4bc = (int *)0x5c6879;
  uVar5 = FUN_0047bb40();
  apiStack_4b8[0] = piStack_4a0;
  piStack_4bc = param_6;
  uStack_4c0 = uVar5;
  (**(code **)(*piVar4 + 0xc))();
  *(undefined4 *)(uVar5 + 8) = *(undefined4 *)(param_1[0xe] + iVar3 * 4);
  *(uint *)(param_1[0xe] + iVar3 * 4) = uVar5;
  param_1[0xc] = param_1[0xc] + 1;
LAB_005c68a5:
  uVar1 = *(undefined4 *)(*(int *)(iStack_c + 0x18c) + 0x10);
  piVar4 = param_1 + 0x11;
  piVar13 = piVar4;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar13 = 0;
    piVar13 = piVar13 + 1;
  }
  piVar13 = param_1 + 0x19;
  piVar12 = piVar13;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar12 = 0;
    piVar12 = piVar12 + 1;
  }
  puVar15 = &stack0xfffffb58;
  piVar12 = param_1 + 0x21;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar12 = 0;
    piVar12 = piVar12 + 1;
  }
  (**(code **)(*(int *)param_1[9] + 0x18))((int *)param_1[9],uVar1,FUN_005c71c0);
  cVar2 = (char)puVar15;
  if ((bStack_14 & 3) == 0) {
    piVar4 = param_1 + 10;
    *piVar4 = 0;
    FUN_0061329a(local_488,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Creation___Attempting_to_create_00654d54);
    iVar3 = (**(code **)(*(int *)param_1[9] + 0x10))
                      ((int *)param_1[9],piStack_4bc,*(undefined4 *)(param_1[0x10] + 0x10),piVar4);
    if (iVar3 != 0) {
      *piVar4 = 0;
    }
  }
  else {
    FUN_0061329a(auStack_220,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Creation___Attempting_to_create_00654d88);
    piVar12 = piVar4;
    if ((bStack_14 & 4) == 0) {
      if ((bStack_14 & 2) == 0) {
        piVar12 = param_1 + 0x21;
        apiStack_4b8[0] = piVar4;
        apiStack_4b8[1] = piVar13;
      }
      else {
        apiStack_4b8[0] = piVar13;
        apiStack_4b8[1] = param_1 + 0x21;
      }
    }
    else {
      apiStack_4b8[0] = param_1 + 0x21;
      if ((bStack_14 & 2) == 0) {
        apiStack_4b8[1] = piVar4;
        piVar12 = piVar13;
      }
      else {
        apiStack_4b8[1] = piVar13;
      }
    }
    unaff_DI = (char)piVar12;
    uStack_4c0 = 0;
    ppiVar11 = apiStack_4b8;
    do {
      piVar13 = *ppiVar11;
      param_1[10] = 0;
      cVar2 = FUN_005c0a40(piVar4,piVar13);
      if (cVar2 != '\0') {
        FUN_0061329a(auStack_220,0xfe,s_NI_D3D_Renderer___s_00653b94,
                     s__Creation___Attempting_to_create_00654d54);
        iVar3 = (**(code **)(*(int *)param_1[9] + 0x10))
                          ((int *)param_1[9],piStack_4bc,*(undefined4 *)(param_1[0x10] + 0x10),
                           param_1 + 10);
        if (iVar3 != 0) {
          FUN_0061329a(auStack_120,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                       s__Creation___D3D_device_creation_w_00654d14);
          param_1[10] = 0;
        }
      }
      cVar2 = (char)puVar15;
      if (param_1[10] != 0) {
        if (*(int *)(param_1[0x10] + 0x14) != 0) {
          FUN_0061329a(local_488,0xfe,s_NI_D3D_Renderer___s_00653b94,
                       s__Creation___Z_buffer_creation_su_00654cb8);
          puVar8 = auStack_29c;
          for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          auStack_29c[0] = 0x7c;
          (**(code **)(**(int **)(param_1[0x10] + 0x14) + 0x58))
                    (*(int **)(param_1[0x10] + 0x14),auStack_29c);
          piVar4 = aiStack_254;
          piVar13 = param_1 + 0x29;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar13 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar13 = piVar13 + 1;
          }
        }
        break;
      }
      FUN_0061329a(local_488,0xfe,s_NI_D3D_Renderer___s_00653b94,
                   s__Creation___Trying_different_Z_b_00654ce4);
      cVar2 = (char)puVar15;
      iVar3 = param_1[0x10];
      piVar13 = *(int **)(iVar3 + 0x10);
      if ((piVar13 == (int *)0x0) || ((*(byte *)(iVar3 + 4) & 0x20) != 0)) {
LAB_005c6b20:
        FUN_0061329a(local_488,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                     s_Creation_failed__Error_detaching_00654c74);
        break;
      }
      if (*(int *)(iVar3 + 0x14) != 0) {
        iVar6 = (**(code **)(*piVar13 + 0x20))(piVar13,0,*(int *)(iVar3 + 0x14));
        cVar2 = (char)puVar15;
        if (iVar6 != 0) goto LAB_005c6b20;
        (**(code **)(**(int **)(iVar3 + 0x14) + 8))(*(int **)(iVar3 + 0x14));
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      cVar2 = (char)puVar15;
      uStack_4c0 = uStack_4c0 + 1;
      ppiVar11 = ppiVar11 + 1;
    } while (uStack_4c0 < 3);
  }
  if (param_1[10] == 0) {
    FUN_0061329a(local_488,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__Cannot_create_D_00654c48);
    pcVar7 = _strncpy(&DAT_00667394,s_Creation_failed__Cannot_create_D_00654c48,0xff);
    return (uint)pcVar7 & 0xffffff00;
  }
  FUN_0061329a(local_488,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Direct3D_device_crea_00654c18);
  if ((param_1[0x2a] == 0) || ((param_1[0x2a] & 0x4000U) == 0)) {
    pcVar7 = s__Creation___Z_buffer_format_does_00654ba0;
    param_1[0x9a] = param_1[0x9a] & 0xffffff7f;
  }
  else {
    pcVar7 = s__Creation___Z_buffer_format_incl_00654be0;
    param_1[0x9a] = param_1[0x9a] | 0x80;
  }
  FUN_0061329a(local_488,0xfe,s_NI_D3D_Renderer___s_00653b94,pcVar7);
  puVar8 = auStack_388;
  for (iVar3 = 0x3b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  (**(code **)(*(int *)param_1[10] + 0xc))((int *)param_1[10],auStack_388);
  FUN_0061329a(auStack_490,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Checking_Direct3D_de_00654b60);
  if (((bStack_334 & 1) == 0) || ((bStack_338 & 8) == 0)) {
    FUN_0061329a(auStack_490,0xfe,s_NI_D3D_Renderer_ERROR___s_00653d10,
                 s_Creation_failed__D3D_device_cann_00654b1c);
    pcVar7 = _strncpy(&DAT_00667394,s_Creation_failed__D3D_device_cann_00654b1c,0xff);
    return (uint)pcVar7 & 0xffffff00;
  }
  FUN_0061329a(auStack_490,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Creation___Direct3D_device_has_a_00654ae0);
  if ((*(byte *)(*(int *)(iStack_24 + 0x18c) + 0x14) & 4) == 0) {
    *(undefined1 *)(param_1 + 0x99) = 0;
    puVar8 = (undefined4 *)FUN_00423d90(0x2c);
    if (puVar8 != (undefined4 *)0x0) {
      piVar4 = (int *)param_1[9];
      piVar13 = (int *)param_1[10];
      puVar8[3] = &PTR_FUN_00620038;
      puVar8[5] = 0x25;
      puVar8[4] = 0;
      puVar9 = (undefined4 *)FUN_00423d90(0x94);
      puVar8[6] = puVar9;
      for (uVar5 = puVar8[5] & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar9 = 0;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      *puVar8 = piVar4;
      (**(code **)(*piVar4 + 4))(piVar4);
      puVar8[1] = piVar13;
      (**(code **)(*piVar13 + 4))(piVar13);
      puVar8[2] = 0x10800;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0;
      goto LAB_005c6e56;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x99) = 1;
    puVar8 = (undefined4 *)FUN_00423d90(0x2c);
    if (puVar8 != (undefined4 *)0x0) {
      piVar4 = (int *)param_1[9];
      piVar13 = (int *)param_1[10];
      puVar8[3] = &PTR_FUN_00620038;
      puVar8[5] = 0x25;
      puVar8[4] = 0;
      puVar9 = (undefined4 *)FUN_00423d90(0x94);
      puVar8[6] = puVar9;
      for (uVar5 = puVar8[5] & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar9 = 0;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      *puVar8 = piVar4;
      (**(code **)(*piVar4 + 4))(piVar4);
      puVar8[1] = piVar13;
      (**(code **)(*piVar13 + 4))(piVar13);
      puVar8[2] = 0x10000;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0;
      goto LAB_005c6e56;
    }
  }
  puVar8 = (undefined4 *)0x0;
LAB_005c6e56:
  param_1[0x44] = (int)puVar8;
  *(undefined1 *)((int)param_1 + 0x265) = 0;
  if ((uStack_34c & 0x40000) != 0) {
    param_1[0x9a] = param_1[0x9a] | 0x100;
    FUN_0061329a(auStack_490,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Creation___Direct3D_device_supp_00654aac);
  }
  uVar17 = (uint)(0x10 < *(uint *)(*(int *)param_1[0x10] + 400));
  uVar5 = FUN_005c7270();
  if ((char)uVar5 != '\0') {
    iVar3 = FUN_005ca0f0(uVar1,uVar17,*(undefined4 *)(*(int *)param_1[0x10] + 8),param_1[10],
                         auStack_390,param_1);
    param_1[0x43] = iVar3;
    uVar5 = 0;
    if (iVar3 != 0) {
      uVar5 = param_1[0x9a];
      iVar3 = *(int *)(param_1[0x10] + 0x14);
      iVar6 = param_1[10];
      FUN_0061329a(auStack_490,0xfe,s_NI_D3D_Renderer___s_00653b94,
                   s__Creation___Attempting_to_create_00654a74);
      iVar10 = FUN_00423d90(0x23c);
      if (iVar10 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_005c8260(iVar6,auStack_390);
      }
      if (unaff_DI != '\0') {
        *(uint *)(iVar6 + 0xf4) = *(uint *)(iVar6 + 0xf4) | 2;
      }
      FUN_005c87b0();
      if ((uVar5 >> 7 & 1) != 0) {
        *(uint *)(iVar6 + 0xf4) = *(uint *)(iVar6 + 0xf4) | 4;
      }
      if (iVar3 != 0) {
        *(uint *)(iVar6 + 0xf4) = *(uint *)(iVar6 + 0xf4) | 8;
      }
      FUN_005c8930();
      uVar5 = FUN_0061329a(auStack_128,0xfe,s_NI_D3D_Renderer___s_00653b94,
                           s__Creation___Render_state_manager_00654a40);
      param_1[0x40] = iVar6;
      if (iVar6 != 0) {
        puVar15 = &stack0xfffffb58;
        uStack_4c0 = 0;
        piStack_4bc = (int *)0x3f800000;
        apiStack_4b8[0] = (int *)0x3f800000;
        apiStack_4b8[1] = (int *)0x0;
        (**(code **)(*param_1 + 0xbc))
                  (&DAT_00666fb8,&DAT_00666a88,&DAT_00666c68,&DAT_00666fa8,puVar15,&uStack_4c0);
        cVar16 = (char)uVar17;
        cVar14 = (char)puVar15;
        iVar3 = FUN_005cbe50(param_1[10],auStack_3a8,param_1[0x40],param_1[0x43],param_1[0x3f],
                             uVar17);
        param_1[0x41] = iVar3;
        uVar5 = 0;
        if (iVar3 != 0) {
          if (cVar2 != '\0') {
            FUN_0061329a(&stack0xfffffb58,0xfe,s_NI_D3D_Renderer___s_00653b94,
                         s__Creation___Attempting_to_initia_00654a0c);
            FUN_005cd920(1);
          }
          iVar3 = FUN_00423d90(0x3c);
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_005c20a0(param_1[10],auStack_3a8);
          }
          param_1[0x42] = iVar3;
          param_1[0x9a] = param_1[0x9a] | 4;
          if (*(char *)(param_1[0x43] + 0x1d) != '\0') {
            FUN_0061329a(&stack0xfffffb58,0xfe,s_NI_D3D_Renderer___s_00653b94,
                         s__Creation___D3D_device_requires_s_006549dc);
            param_1[0x9a] = param_1[0x9a] | 2;
          }
          if (((param_1[0x38] != 0) || (param_1[0x37] != 0)) || (uVar5 = 0, param_1[0x39] != 0)) {
            FUN_0061329a(&stack0xfffffb58,0xfe,s_NI_D3D_Renderer___s_00653b94,
                         s__Creation___D3D_device_supports_a_006549ac);
            uVar5 = param_1[0x9a] | 0x40;
            param_1[0x9a] = uVar5;
          }
          uVar5 = CONCAT31((int3)(uVar5 >> 8),cVar14);
          param_1[0x9a] = param_1[0x9a] | 1;
          if (cVar14 != '\0') {
            FUN_0061329a(&stack0xfffffb58,0xfe,s_NI_D3D_Renderer___s_00653b94,
                         s__Creation___D3D_device_is_true_c_00654978);
            uVar5 = param_1[0x9a] | 0x200;
            param_1[0x9a] = uVar5;
          }
          if (cVar16 != '\0') {
            param_1[0x9a] = param_1[0x9a] | 8;
          }
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}


