
/* ==== FUN_004dbd60 @ 004dbd60 ==== 
 * signature: undefined FUN_004dbd60(void)
 * body: 004dbd60-004dc54d
 */

undefined4 * __fastcall FUN_004dbd60(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_0060da2c;
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_00475d20(s_vehicle_006355b8);
  FUN_00475d20(s_UpdateStateSettings_ini_00638088);
  FUN_004804f0(local_4,local_c,local_8);
  FUN_00475e70();
  FUN_00475e70();
  FUN_004766f0(local_4);
  FUN_00477bd0(s_distances_0063807c);
  puVar5 = &stack0x00000004;
  FUN_00477f30(&DAT_00638078,0,2);
  FUN_00479110(puVar5);
  FUN_00475470();
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00477f30(&DAT_00638074,0x42fa0000,2);
  FUN_00479110(puVar5);
  fVar4 = (float10)FUN_00475470();
  param_1[2] = (float)fVar4;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  param_1[3] = (float)param_1[2] * (float)param_1[2];
  FUN_00477f30(s_Medium_0063806c,0x43960000,2);
  FUN_00479110(puVar5);
  fVar4 = (float10)FUN_00475470();
  param_1[4] = (float)fVar4;
  FUN_00475e70();
  param_1[5] = (float)param_1[4] * (float)param_1[4];
  puVar5 = &stack0x00000004;
  FUN_00477f30(&DAT_00638064,0x43e10000,2);
  FUN_00479110(puVar5);
  fVar4 = (float10)FUN_00475470();
  param_1[6] = (float)fVar4;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  param_1[7] = (float)param_1[6] * (float)param_1[6];
  FUN_00477f30(&DAT_00638060,0x44160000,2);
  FUN_00479110(puVar5);
  fVar4 = (float10)FUN_00475470();
  param_1[8] = (float)fVar4;
  FUN_00475e70();
  param_1[9] = (float)param_1[8] * (float)param_1[8];
  FUN_00477bd0(s_switches_00638054);
  puVar5 = &stack0x00000004;
  FUN_00478330(s_Lighting_00633d88,s_medium_00637ad4);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[10] = iVar1;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00478330(s_SkidMarkNew_00638048,s_medium_00637ad4);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xb] = iVar1;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00478330(s_SkidMarkExisting_00638034,s_medium_00637ad4);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xc] = iVar1;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00478330(s_Shadow_0063802c,&DAT_00637ad0);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xd] = iVar1;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00478330(s_Effects_00638024,&DAT_00637ad0);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xe] = iVar1;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00478330(s_Driver_0063801c,&DAT_00637ad0);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0xf] = iVar1;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00478330(s_UpdateLights_0063800c,s_medium_00637ad4);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0x10] = iVar1;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00478330(s_UpdateWheels_00637ffc,&DAT_00637ad0);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0x11] = iVar1;
  FUN_00475e70();
  puVar5 = &stack0x00000004;
  FUN_00478330(s_UpdateDriver_00637fec,&DAT_00637ad0);
  piVar2 = (int *)FUN_00479110(puVar5);
  pcVar3 = (char *)(*piVar2 + 6);
  iVar1 = __strcmpi(pcVar3,&DAT_00637fbc);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = __strcmpi(pcVar3,&DAT_00637ad0);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = __strcmpi(pcVar3,s_medium_00637ad4);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = __strcmpi(pcVar3,&DAT_00637adc);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = __strcmpi(pcVar3,&DAT_00637fb8);
          iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffb) + 5;
        }
      }
    }
  }
  param_1[0x12] = iVar1;
  FUN_00475e70();
  FUN_00476b90();
  FUN_00475e70();
  return param_1;
}


