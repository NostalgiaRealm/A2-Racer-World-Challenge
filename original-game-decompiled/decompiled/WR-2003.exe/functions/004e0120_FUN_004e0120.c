
/* ==== FUN_004e0120 @ 004e0120 ==== 
 * signature: undefined FUN_004e0120(void)
 * body: 004e0120-004e0138;004e013a-004e090d
 */

undefined4 * __fastcall FUN_004e0120(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  float10 fVar4;
  undefined1 *puVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00619a2c;
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00477f50(s_vehicle_00643908);
  FUN_00477f50(s_UpdateStateSettings_ini_006464b8);
  FUN_00482570(local_4,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  FUN_00478970(local_4);
  FUN_00479ef0(s_distances_006464ac);
  puVar5 = &stack0x00000004;
  FUN_0047a260(&DAT_006464a8,0,2);
  FUN_0047b470(puVar5);
  FUN_00477610();
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a260(&DAT_006464a4,0x42fa0000,2);
  FUN_0047b470(puVar5);
  fVar4 = (float10)FUN_00477610();
  param_1[2] = (float)fVar4;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  param_1[3] = (float)param_1[2] * (float)param_1[2];
  FUN_0047a260(s_Medium_0064649c,0x43960000,2);
  FUN_0047b470(puVar5);
  fVar4 = (float10)FUN_00477610();
  param_1[4] = (float)fVar4;
  FUN_004780a0();
  param_1[5] = (float)param_1[4] * (float)param_1[4];
  puVar5 = &stack0x00000004;
  FUN_0047a260(&DAT_00646494,0x43e10000,2);
  FUN_0047b470(puVar5);
  fVar4 = (float10)FUN_00477610();
  param_1[6] = (float)fVar4;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  param_1[7] = (float)param_1[6] * (float)param_1[6];
  FUN_0047a260(&DAT_00646490,0x44160000,2);
  FUN_0047b470(puVar5);
  fVar4 = (float10)FUN_00477610();
  param_1[8] = (float)fVar4;
  FUN_004780a0();
  param_1[9] = (float)param_1[8] * (float)param_1[8];
  FUN_00479ef0(s_switches_00646484);
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_Lighting_00642084,s_medium_00645ef4);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[10] = iVar1;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_SkidMarkNew_00646478,s_medium_00645ef4);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xb] = iVar1;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_SkidMarkExisting_00646464,s_medium_00645ef4);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xc] = iVar1;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_Shadow_0064645c,&DAT_00645ef0);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xd] = iVar1;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_Effects_00646454,&DAT_00645ef0);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xe] = iVar1;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_Driver_0064644c,&DAT_00645ef0);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xf] = iVar1;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_UpdateLights_0064643c,s_medium_00645ef4);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0x10] = iVar1;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_UpdateWheels_0064642c,&DAT_00645ef0);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0x11] = iVar1;
  FUN_004780a0();
  puVar5 = &stack0x00000004;
  FUN_0047a670(s_UpdateDriver_0064641c,&DAT_00645ef0);
  piVar2 = (int *)FUN_0047b470(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_006463ec);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00645ef0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00645ef4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00645efc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_006463e8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0x12] = iVar1;
  FUN_004780a0();
  FUN_00478e90();
  FUN_004780a0();
  return param_1;
}


