
/* ==== FUN_005bb0a0 @ 005bb0a0 ==== 
 * signature: undefined FUN_005bb0a0(void)
 * body: 005bb0a0-005bbb01
 */

uint __thiscall
FUN_005bb0a0(int *param_1,int param_2,undefined4 param_3,uint param_4,int param_5,int *param_6,
            int *param_7,int *param_8,int param_9,int *param_10)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *unaff_EBX;
  int *unaff_EBP;
  char unaff_SI;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  char cVar12;
  undefined1 *puVar13;
  int *piVar14;
  uint uVar15;
  char cVar16;
  int *piStack_4c0;
  int *piStack_4bc;
  int *piStack_4b8;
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
  int aiStack_254 [11];
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [252];
  int iStack_24;
  byte bStack_14;
  int iStack_c;
  
  local_484 = ~(byte)(param_4 >> 6) & 1;
  if ((param_9 == 0) && (param_10 == (int *)0x0)) {
    piStack_4b8 = param_8;
    piStack_4bc = param_7;
    piStack_4c0 = param_6;
    iVar2 = FUN_005b56f0(param_2,param_3,param_4,param_5);
    param_1[0x10] = iVar2;
  }
  else {
    piStack_4b8 = (int *)0xbc;
    piStack_4bc = (int *)0x5bb11e;
    iVar2 = thunk_FUN_00479a60();
    if (iVar2 == 0) {
LAB_005bb179:
      piVar3 = (int *)0x0;
    }
    else {
      piStack_4b8 = (int *)0x5bb12c;
      piVar3 = (int *)FUN_005b5650();
      if (piVar3 == (int *)0x0) goto LAB_005bb179;
      if (param_2 == 0) {
LAB_005bb169:
        piStack_4b8 = (int *)0x5bb170;
        FUN_005b6500();
        piStack_4bc = (int *)0x5bb176;
        piStack_4b8 = piVar3;
        thunk_FUN_00479b20();
        goto LAB_005bb179;
      }
      *piVar3 = param_2;
      piStack_4b8 = param_10;
      piStack_4bc = (int *)param_9;
      *(int *)(param_2 + 0x19c) = *(int *)(param_2 + 0x19c) + 1;
      piStack_4c0 = param_7;
      cVar1 = FUN_005b6040(param_3);
      if (cVar1 == '\0') goto LAB_005bb169;
    }
    param_1[0x10] = (int)piVar3;
  }
  if (param_1[0x10] == 0) {
    return 0;
  }
  local_488[0] = *(undefined1 *)(*(int *)(param_2 + 0x18c) + 10);
  param_1[0xf] = param_1[0x10];
  piVar3 = param_1 + 0xb;
  piStack_4b8 = param_7;
  piStack_4bc = (int *)0x5bb1c2;
  iVar2 = (**(code **)(param_1[0xb] + 4))();
  for (puVar6 = *(undefined4 **)(param_1[0xe] + iVar2 * 4); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)puVar6[2]) {
    piStack_4bc = (int *)*puVar6;
    piStack_4c0 = param_6;
    cVar1 = (**(code **)(*piVar3 + 8))();
    if (cVar1 != '\0') {
      piStack_4c0 = (int *)0x5bb2df;
      piStack_4bc = puVar6;
      (**(code **)(*piVar3 + 0x10))();
      piStack_4c0 = unaff_EBP;
      (**(code **)(*piVar3 + 0xc))(puVar6);
      goto LAB_005bb22a;
    }
  }
  piStack_4bc = (int *)0xc;
  piStack_4c0 = (int *)0x5bb1fe;
  iVar4 = FUN_004799e0();
  piStack_4c0 = param_6;
  param_5 = iVar4;
  piStack_4bc = unaff_EBX;
  (**(code **)(*piVar3 + 0xc))();
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1[0xe] + iVar2 * 4);
  *(int *)(param_1[0xe] + iVar2 * 4) = iVar4;
  param_1[0xc] = param_1[0xc] + 1;
LAB_005bb22a:
  piVar14 = *(int **)(*(int *)(iStack_c + 0x18c) + 0x10);
  piVar3 = param_1 + 0x11;
  piVar11 = piVar3;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar11 = 0;
    piVar11 = piVar11 + 1;
  }
  piVar11 = param_1 + 0x19;
  piVar10 = piVar11;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  puVar13 = &stack0xfffffb58;
  piVar10 = param_1 + 0x21;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  (**(code **)(*(int *)param_1[9] + 0x18))((int *)param_1[9],piVar14,FUN_005bbb10,puVar13);
  if ((bStack_14 & 3) == 0) {
    piVar3 = param_1 + 10;
    *piVar3 = 0;
    FUN_00606b4c(local_488,0xfe,s_NI_D3D_Renderer___s_006454f0,
                 s__Creation___Attempting_to_create_006466a8);
    iVar2 = (**(code **)(*(int *)param_1[9] + 0x10))
                      ((int *)param_1[9],param_5,*(undefined4 *)(param_1[0x10] + 0x10),piVar3);
    if (iVar2 != 0) {
      *piVar3 = 0;
    }
  }
  else {
    FUN_00606b4c(auStack_120,0xfe,s_NI_D3D_Renderer___s_006454f0,
                 s__Creation___Attempting_to_create_006466dc);
    if ((bStack_14 & 4) == 0) {
      if ((bStack_14 & 2) == 0) {
        piStack_4b8 = piVar3;
        piVar10 = param_1 + 0x21;
        goto LAB_005bb323;
      }
      piStack_4b8 = piVar11;
      piVar11 = piVar3;
    }
    else {
      piStack_4b8 = param_1 + 0x21;
      piVar10 = piVar3;
      if ((bStack_14 & 2) != 0) {
LAB_005bb323:
        piVar11 = piVar10;
      }
    }
    unaff_SI = (char)piVar11;
    uVar9 = 0;
    piVar11 = param_1 + 10;
    do {
      piVar10 = (&piStack_4b8)[uVar9];
      *piVar11 = 0;
      cVar1 = FUN_005b5410(piVar3,piVar10);
      if (cVar1 == '\0') {
LAB_005bb3ac:
        if (*piVar11 != 0) {
          if (*(int *)(param_1[0x10] + 0x14) != 0) {
            FUN_00606b4c(local_488,0xfe,s_NI_D3D_Renderer___s_006454f0,
                         s__Creation___Z_buffer_creation_su_0064660c);
            puVar6 = auStack_29c;
            for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar6 = 0;
              puVar6 = puVar6 + 1;
            }
            auStack_29c[0] = 0x7c;
            (**(code **)(**(int **)(param_1[0x10] + 0x14) + 0x58))
                      (*(int **)(param_1[0x10] + 0x14),auStack_29c);
            piVar3 = aiStack_254;
            piVar11 = param_1 + 0x29;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *piVar11 = *piVar3;
              piVar3 = piVar3 + 1;
              piVar11 = piVar11 + 1;
            }
          }
          break;
        }
      }
      else {
        FUN_00606b4c(auStack_120,0xfe,s_NI_D3D_Renderer___s_006454f0,
                     s__Creation___Attempting_to_create_006466a8);
        iVar2 = (**(code **)(*(int *)param_1[9] + 0x10))
                          ((int *)param_1[9],param_5,*(undefined4 *)(param_1[0x10] + 0x10),piVar11);
        if (iVar2 == 0) goto LAB_005bb3ac;
        FUN_00606b4c(auStack_220,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s__Creation___D3D_device_creation_w_00646668);
        *piVar11 = 0;
      }
      FUN_00606b4c(local_488,0xfe,s_NI_D3D_Renderer___s_006454f0,
                   s__Creation___Trying_different_Z_b_00646638);
      iVar2 = param_1[0x10];
      piVar10 = *(int **)(iVar2 + 0x10);
      if ((piVar10 == (int *)0x0) || ((*(byte *)(iVar2 + 4) & 0x20) != 0)) {
LAB_005bb48b:
        FUN_00606b4c(local_488,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                     s_Creation_failed__Error_detaching_006465c8);
        break;
      }
      if (*(int *)(iVar2 + 0x14) != 0) {
        iVar4 = (**(code **)(*piVar10 + 0x20))(piVar10,0,*(int *)(iVar2 + 0x14));
        if (iVar4 != 0) goto LAB_005bb48b;
        (**(code **)(**(int **)(iVar2 + 0x14) + 8))(*(int **)(iVar2 + 0x14));
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 3);
  }
  cVar1 = (char)param_5;
  piVar3 = param_1 + 10;
  if (*piVar3 == 0) {
    FUN_00606b4c(local_488,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                 s_Creation_failed__Cannot_create_D_0064659c);
    pcVar5 = _strncpy(&DAT_00658ce8,s_Creation_failed__Cannot_create_D_0064659c,0xff);
    return (uint)pcVar5 & 0xffffff00;
  }
  FUN_00606b4c(local_488,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Creation___Direct3D_device_crea_0064656c);
  if ((param_1[0x2a] == 0) || ((param_1[0x2a] & 0x4000U) == 0)) {
    pcVar5 = s__Creation___Z_buffer_format_does_006464f4;
    param_1[0x9a] = param_1[0x9a] & 0xffffff7f;
  }
  else {
    pcVar5 = s__Creation___Z_buffer_format_incl_00646534;
    param_1[0x9a] = param_1[0x9a] | 0x80;
  }
  FUN_00606b4c(local_488,0xfe,s_NI_D3D_Renderer___s_006454f0,pcVar5);
  puVar6 = auStack_388;
  for (iVar2 = 0x3b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  (**(code **)(*(int *)*piVar3 + 0xc))((int *)*piVar3,auStack_388);
  FUN_00606b4c(auStack_490,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Creation___Checking_Direct3D_de_006464b4);
  if (((bStack_334 & 1) == 0) || ((bStack_338 & 8) == 0)) {
    FUN_00606b4c(auStack_490,0xfe,s_NI_D3D_Renderer_ERROR___s_00645668,
                 s_Creation_failed__D3D_device_cann_00646470);
    pcVar5 = _strncpy(&DAT_00658ce8,s_Creation_failed__D3D_device_cann_00646470,0xff);
    return (uint)pcVar5 & 0xffffff00;
  }
  FUN_00606b4c(auStack_490,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Creation___Direct3D_device_has_a_00646430);
  if ((*(byte *)(*(int *)(iStack_24 + 0x18c) + 0x14) & 4) == 0) {
    *(undefined1 *)(param_1 + 0x99) = 0;
    puVar6 = (undefined4 *)thunk_FUN_00479a60(0x2c);
    if (puVar6 != (undefined4 *)0x0) {
      piVar11 = (int *)param_1[9];
      puVar6[3] = &PTR_FUN_0061415c;
      puVar6[5] = 0x25;
      puVar6[4] = 0;
      puVar7 = (undefined4 *)thunk_FUN_00479a60(0x94);
      puVar6[6] = puVar7;
      for (uVar9 = puVar6[5] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      *puVar6 = piVar11;
      (**(code **)(*piVar11 + 4))(piVar11);
      cVar1 = (char)piVar11;
      puVar6[1] = piVar14;
      (**(code **)(*piVar14 + 4))(piVar14);
      puVar6[2] = 0x10800;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      goto LAB_005bb79f;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x99) = 1;
    puVar6 = (undefined4 *)thunk_FUN_00479a60(0x2c);
    if (puVar6 != (undefined4 *)0x0) {
      piVar11 = (int *)param_1[9];
      puVar6[3] = &PTR_FUN_0061415c;
      puVar6[5] = 0x25;
      puVar6[4] = 0;
      puVar7 = (undefined4 *)thunk_FUN_00479a60(0x94);
      puVar6[6] = puVar7;
      for (uVar9 = puVar6[5] & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      *puVar6 = piVar11;
      (**(code **)(*piVar11 + 4))(piVar11);
      cVar1 = (char)piVar11;
      puVar6[1] = piVar14;
      (**(code **)(*piVar14 + 4))(piVar14);
      puVar6[2] = 0x10000;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      goto LAB_005bb79f;
    }
  }
  puVar6 = (undefined4 *)0x0;
LAB_005bb79f:
  param_1[0x44] = (int)puVar6;
  *(undefined1 *)((int)param_1 + 0x265) = 0;
  if ((uStack_34c & 0x40000) != 0) {
    param_1[0x9a] = param_1[0x9a] | 0x100;
    FUN_00606b4c(auStack_490,0xfe,s_NI_D3D_Renderer___s_006454f0,
                 s__Creation___Direct3D_device_supp_006463fc);
  }
  uVar15 = (uint)(0x10 < *(uint *)(*(int *)param_1[0x10] + 400));
  uVar9 = FUN_005bbb80();
  if ((char)uVar9 != '\0') {
    iVar2 = FUN_005bea10(unaff_EBP,uVar15,*(undefined4 *)(*(int *)param_1[0x10] + 8),*piVar3,
                         auStack_390,param_1);
    param_1[0x43] = iVar2;
    uVar9 = 0;
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1[0x10] + 0x14);
      iVar4 = *piVar3;
      uVar15 = CONCAT31((int3)((uint)puVar13 >> 8),(char)((uint)param_1[0x9a] >> 7)) & 0xffffff01;
      FUN_00606b4c(auStack_490,0xfe,s_NI_D3D_Renderer___s_006454f0,
                   s__Creation___Attempting_to_create_006463c4);
      iVar8 = thunk_FUN_00479a60(0x23c);
      if (iVar8 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_005bcb30(iVar4,auStack_390);
      }
      if (unaff_SI != '\0') {
        *(uint *)(iVar4 + 0xf4) = *(uint *)(iVar4 + 0xf4) | 2;
      }
      FUN_005bd0c0();
      if ((char)uVar15 != '\0') {
        *(uint *)(iVar4 + 0xf4) = *(uint *)(iVar4 + 0xf4) | 4;
      }
      if (iVar2 != 0) {
        *(uint *)(iVar4 + 0xf4) = *(uint *)(iVar4 + 0xf4) | 8;
      }
      FUN_005bd230();
      uVar9 = FUN_00606b4c(auStack_228,0xfe,s_NI_D3D_Renderer___s_006454f0,
                           s__Creation___Render_state_manager_00646390);
      param_1[0x40] = iVar4;
      if (iVar4 != 0) {
        puVar13 = &stack0xfffffb58;
        piStack_4c0 = (int *)0x0;
        piStack_4bc = (int *)0x3f800000;
        piStack_4b8 = (int *)0x3f800000;
        (**(code **)(*param_1 + 0xbc))
                  (&DAT_00658938,&DAT_00658460,&DAT_00658610,&DAT_0065892c,puVar13,&piStack_4c0);
        cVar12 = (char)puVar13;
        iVar2 = FUN_005c0760(*piVar3,auStack_3a8,param_1[0x40],param_1[0x43],param_1[0x3f],uVar15);
        cVar16 = (char)uVar15;
        param_1[0x41] = iVar2;
        uVar9 = 0;
        if (iVar2 != 0) {
          if (cVar1 != '\0') {
            FUN_00606b4c(&stack0xfffffb58,0xfe,s_NI_D3D_Renderer___s_006454f0,
                         s__Creation___Attempting_to_initia_0064635c);
            FUN_005c2220(1);
          }
          iVar2 = thunk_FUN_00479a60(0x3c);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_005b6900(*piVar3,auStack_3a8);
          }
          param_1[0x42] = iVar2;
          param_1[0x9a] = param_1[0x9a] | 4;
          if (*(char *)(param_1[0x43] + 0x1d) != '\0') {
            FUN_00606b4c(&stack0xfffffb58,0xfe,s_NI_D3D_Renderer___s_006454f0,
                         s__Creation___D3D_device_requires_s_0064632c);
            param_1[0x9a] = param_1[0x9a] | 2;
          }
          if (((param_1[0x38] != 0) || (param_1[0x37] != 0)) || (uVar9 = 0, param_1[0x39] != 0)) {
            FUN_00606b4c(&stack0xfffffb58,0xfe,s_NI_D3D_Renderer___s_006454f0,
                         s__Creation___D3D_device_supports_a_006462fc);
            uVar9 = param_1[0x9a] | 0x40;
            param_1[0x9a] = uVar9;
          }
          uVar9 = CONCAT31((int3)(uVar9 >> 8),cVar12);
          param_1[0x9a] = param_1[0x9a] | 1;
          if (cVar12 != '\0') {
            FUN_00606b4c(&stack0xfffffb58,0xfe,s_NI_D3D_Renderer___s_006454f0,
                         s__Creation___D3D_device_is_true_c_006462c8);
            uVar9 = param_1[0x9a] | 0x200;
            param_1[0x9a] = uVar9;
          }
          if (cVar16 != '\0') {
            param_1[0x9a] = param_1[0x9a] | 8;
          }
          return CONCAT31((int3)(uVar9 >> 8),1);
        }
      }
    }
  }
  return uVar9 & 0xffffff00;
}


