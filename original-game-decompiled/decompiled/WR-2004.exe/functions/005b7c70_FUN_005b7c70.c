
/* ==== FUN_005b7c70 @ 005b7c70 ==== 
 * signature: undefined FUN_005b7c70(void)
 * body: 005b7c70-005b809c
 */

void __fastcall FUN_005b7c70(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 local_100 [256];
  
  *param_1 = &PTR_FUN_00613ffc;
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Shutdown___Shutting_down_D3D_Re_00646268);
  for (iVar5 = DAT_00658c94; iVar4 = DAT_00658df8, iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
    puVar2 = (undefined4 *)FUN_005b8190(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_005b8150(puVar2);
      (**(code **)*puVar2)(1);
    }
  }
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x2c)) {
    puVar2 = (undefined4 *)FUN_005b80e0(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_005b80a0(puVar2);
      (**(code **)*puVar2)(1);
    }
  }
  iVar5 = param_1[0x42];
  if (iVar5 != 0) {
    FUN_005b69f0();
    thunk_FUN_00479b20(iVar5);
  }
  iVar5 = param_1[0x41];
  if (iVar5 != 0) {
    FUN_005c0590();
    thunk_FUN_00479b20(iVar5);
  }
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Shutdown___Destroying_cached_ge_0064623c);
  uVar3 = 0;
  if (param_1[0x47] != 0) {
    piVar6 = (int *)param_1[0x48];
    do {
      if (*piVar6 != 0) {
        puVar2 = (undefined4 *)((int *)param_1[0x48])[uVar3];
        goto joined_r0x005b7d83;
      }
      uVar3 = uVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar3 < (uint)param_1[0x47]);
  }
  puVar2 = (undefined4 *)0x0;
joined_r0x005b7d83:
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
          if (puVar7 != (undefined4 *)0x0) goto LAB_005b7dc1;
          uVar3 = uVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar3 < (uint)param_1[0x47]);
      }
      puVar7 = (undefined4 *)0x0;
    }
LAB_005b7dc1:
    puVar2 = puVar7;
    if (piVar6 != (int *)0x0) {
      piVar1 = (int *)*piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      thunk_FUN_00479b20(piVar6);
    }
  }
  uVar3 = 0;
  if (param_1[0x47] != 0) {
    iVar5 = param_1[0x48];
    do {
      iVar4 = *(int *)(iVar5 + uVar3 * 4);
      while (iVar4 != 0) {
        *(undefined4 *)(iVar5 + uVar3 * 4) = *(undefined4 *)(iVar4 + 8);
        (**(code **)(param_1[0x45] + 0x10))(iVar4);
        FUN_00479a20(iVar4,0xc);
        iVar5 = param_1[0x48];
        iVar4 = *(int *)(iVar5 + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[0x47]);
  }
  param_1[0x46] = 0;
  iVar5 = param_1[5];
  while (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 0x28);
    thunk_FUN_00479b20(iVar5);
    iVar5 = iVar4;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Shutdown___Finished_destroying_c_00646204);
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Shutdown___Destroying_texture_m_006461dc);
  puVar2 = (undefined4 *)param_1[0x43];
  if (puVar2 != (undefined4 *)0x0) {
    piVar6 = puVar2 + 9;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Shutdown___Finished_destroying_t_006461ac);
  piVar6 = (int *)param_1[0x40];
  if ((piVar6 != (int *)0x0) && (*piVar6 = *piVar6 + -1, *piVar6 == 0)) {
    FUN_005b81b0(1);
  }
  if (param_1[10] != 0) {
    FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
                 s__Shutdown___Releasing_D3D_device_00646188);
    (**(code **)(*(int *)param_1[10] + 8))((int *)param_1[10]);
    param_1[10] = 0;
    FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
                 s__Shutdown___Released_D3D_device_00646168);
  }
  piVar6 = (int *)param_1[9];
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    param_1[9] = 0;
  }
  iVar5 = param_1[0x44];
  if (iVar5 != 0) {
    FUN_005c4980();
    thunk_FUN_00479b20(iVar5);
  }
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
               s__Shutdown___Destroying_framebuff_00646144);
  uVar3 = 0;
  if (param_1[0xd] != 0) {
    piVar6 = (int *)param_1[0xe];
    do {
      if (*piVar6 != 0) {
        puVar2 = (undefined4 *)((int *)param_1[0xe])[uVar3];
        goto joined_r0x005b7f84;
      }
      uVar3 = uVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar3 < (uint)param_1[0xd]);
  }
  puVar2 = (undefined4 *)0x0;
joined_r0x005b7f84:
  do {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_005c5900();
      if (param_1[0x3e] != 0) {
        FUN_00401960();
      }
      param_1[0x3e] = 0;
      iVar5 = param_1[0x31];
      while (iVar5 != 0) {
        iVar5 = FUN_005c5970();
        if (iVar5 != 0) {
          thunk_FUN_00479b20(iVar5);
        }
        iVar5 = param_1[0x31];
      }
      FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
                   s__Shutdown___Finished_destroying_f_00646114);
      FUN_00606b4c(local_100,0xfe,s_NI_D3D_Renderer___s_006454f0,
                   s__Shutdown___Finished_shutting_do_006460e4);
      FUN_005b00b0();
      FUN_005c59b0();
      FUN_0048ba30();
      FUN_00459720();
      FUN_005c5890();
      FUN_0058ce50();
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
          if (puVar7 != (undefined4 *)0x0) goto LAB_005b7fc1;
          uVar3 = uVar3 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar3 < (uint)param_1[0xd]);
      }
      puVar7 = (undefined4 *)0x0;
    }
LAB_005b7fc1:
    piVar6 = (int *)(iVar5 + 0xb8);
    *piVar6 = *piVar6 + -1;
    puVar2 = puVar7;
    if (*piVar6 == 0) {
      FUN_005b8100(1);
    }
  } while( true );
}


