
/* ==== FUN_005c3410 @ 005c3410 ==== 
 * signature: undefined FUN_005c3410(void)
 * body: 005c3410-005c383f
 */

void __fastcall FUN_005c3410(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 local_100 [256];
  
  *param_1 = &PTR_FUN_0061fed8;
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Shutdown___Shutting_down_D3D_Re_00654914);
  for (iVar5 = DAT_00667344; iVar4 = DAT_006674a4, iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
    puVar2 = (undefined4 *)FUN_005c3930(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_005c38f0(puVar2);
      (**(code **)*puVar2)(1);
    }
  }
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x2c)) {
    puVar2 = (undefined4 *)FUN_005c3880(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_005c3840(puVar2);
      (**(code **)*puVar2)(1);
    }
  }
  iVar5 = param_1[0x42];
  if (iVar5 != 0) {
    FUN_005c2190();
    FUN_00423dd0(iVar5);
  }
  iVar5 = param_1[0x41];
  if (iVar5 != 0) {
    FUN_005cbc90();
    FUN_00423dd0(iVar5);
  }
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Shutdown___Destroying_cached_ge_006548e8);
  uVar3 = 0;
  if (param_1[0x47] != 0) {
    piVar6 = (int *)param_1[0x48];
    do {
      if (*piVar6 != 0) {
        puVar2 = (undefined4 *)((int *)param_1[0x48])[uVar3];
        goto joined_r0x005c351b;
      }
      uVar3 = uVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar3 < (uint)param_1[0x47]);
  }
  puVar2 = (undefined4 *)0x0;
joined_r0x005c351b:
  while (puVar2 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)puVar2[2];
    piVar6 = (int *)puVar2[1];
    if (puVar7 == (undefined4 *)0x0) {
      iVar5 = (**(code **)(param_1[0x45] + 4))(*puVar2);
      uVar3 = iVar5 + 1;
      if (uVar3 < (uint)param_1[0x47]) {
        puVar2 = (undefined4 *)(param_1[0x48] + uVar3 * 4);
        do {
          puVar7 = (undefined4 *)*puVar2;
          if (puVar7 != (undefined4 *)0x0) goto LAB_005c3558;
          uVar3 = uVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar3 < (uint)param_1[0x47]);
      }
      puVar7 = (undefined4 *)0x0;
    }
LAB_005c3558:
    puVar2 = puVar7;
    if (piVar6 != (int *)0x0) {
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      FUN_00423dd0(piVar6);
    }
  }
  uVar3 = 0;
  if (param_1[0x47] != 0) {
    do {
      puVar2 = (undefined4 *)(param_1[0x48] + uVar3 * 4);
      iVar5 = *(int *)(param_1[0x48] + uVar3 * 4);
      while (iVar5 != 0) {
        *puVar2 = *(undefined4 *)(iVar5 + 8);
        (**(code **)(param_1[0x45] + 0x10))(iVar5);
        FUN_0047bb80(iVar5,0xc);
        puVar2 = (undefined4 *)(param_1[0x48] + uVar3 * 4);
        iVar5 = *(int *)(param_1[0x48] + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[0x47]);
  }
  param_1[0x46] = 0;
  iVar5 = param_1[5];
  while (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 0x28);
    FUN_00423dd0(iVar5);
    iVar5 = iVar4;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Shutdown___Finished_destroying_c_006548b0);
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Shutdown___Destroying_texture_m_00654888);
  puVar2 = (undefined4 *)param_1[0x43];
  if (puVar2 != (undefined4 *)0x0) {
    piVar6 = puVar2 + 9;
    *piVar6 = *piVar6 + -1;
    if ((*piVar6 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Shutdown___Finished_destroying_t_00654858);
  piVar6 = (int *)param_1[0x40];
  if (((piVar6 != (int *)0x0) && (*piVar6 = *piVar6 + -1, *piVar6 == 0)) && (piVar6 != (int *)0x0))
  {
    FUN_005c3950(1);
  }
  if (param_1[10] != 0) {
    FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Shutdown___Releasing_D3D_device_00654834);
    (**(code **)(*(int *)param_1[10] + 8))((int *)param_1[10]);
    param_1[10] = 0;
    FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                 s__Shutdown___Released_D3D_device_00654814);
  }
  piVar6 = (int *)param_1[9];
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    param_1[9] = 0;
  }
  iVar5 = param_1[0x44];
  if (iVar5 != 0) {
    FUN_005d00f0();
    FUN_00423dd0(iVar5);
  }
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
               s__Shutdown___Destroying_framebuff_006547f0);
  uVar3 = 0;
  if (param_1[0xd] != 0) {
    piVar6 = (int *)param_1[0xe];
    do {
      if (*piVar6 != 0) {
        puVar2 = (undefined4 *)((int *)param_1[0xe])[uVar3];
        goto joined_r0x005c3724;
      }
      uVar3 = uVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar3 < (uint)param_1[0xd]);
  }
  puVar2 = (undefined4 *)0x0;
joined_r0x005c3724:
  do {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_005d1030();
      if (param_1[0x3e] != 0) {
        FUN_004019a0();
      }
      param_1[0x3e] = 0;
      iVar5 = param_1[0x31];
      while (iVar5 != 0) {
        iVar5 = FUN_005d1090();
        if (iVar5 != 0) {
          FUN_00423dd0(iVar5);
        }
        iVar5 = param_1[0x31];
      }
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                   s__Shutdown___Finished_destroying_f_006547c0);
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer___s_00653b94,
                   s__Shutdown___Finished_shutting_do_00654790);
      FUN_005bad30();
      FUN_005d10d0();
      FUN_004fbcc0();
      FUN_005d1470();
      FUN_005d0fc0();
      FUN_00593bb0();
      return;
    }
    puVar7 = (undefined4 *)puVar2[2];
    iVar5 = puVar2[1];
    if (puVar7 == (undefined4 *)0x0) {
      iVar4 = (**(code **)(param_1[0xb] + 4))(*puVar2);
      uVar3 = iVar4 + 1;
      if (uVar3 < (uint)param_1[0xd]) {
        puVar2 = (undefined4 *)(param_1[0xe] + uVar3 * 4);
        do {
          puVar7 = (undefined4 *)*puVar2;
          if (puVar7 != (undefined4 *)0x0) goto LAB_005c3762;
          uVar3 = uVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar3 < (uint)param_1[0xd]);
      }
      puVar7 = (undefined4 *)0x0;
    }
LAB_005c3762:
    piVar6 = (int *)(iVar5 + 0xb8);
    *piVar6 = *piVar6 + -1;
    puVar2 = puVar7;
    if ((*piVar6 == 0) && (iVar5 != 0)) {
      FUN_005c38a0(1);
    }
  } while( true );
}


