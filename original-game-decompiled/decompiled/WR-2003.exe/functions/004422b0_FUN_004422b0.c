
/* ==== FUN_004422b0 @ 004422b0 ==== 
 * signature: undefined FUN_004422b0(void)
 * body: 004422b0-004427c3
 */

void __thiscall FUN_004422b0(int *param_1,float param_2,float param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined1 local_a8 [16];
  float local_98;
  uint local_94;
  float local_90 [2];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [104];
  
  FUN_00420d20(param_2,param_3,param_4,param_5);
  FUN_00421030(local_68,&local_c0);
  fVar2 = param_3;
  iVar4 = param_4;
  iVar5 = param_5;
  if ((((uint)local_b8 | (uint)local_b4) & 0x80000000) == 0) {
    if (0.0 <= local_c0) {
      if (0.0 <= local_bc) {
        FUN_00442800(param_2,param_3,local_68,&local_c0,param_4,param_5);
        return;
      }
      local_cc = (float)(*(int *)(&DAT_0063b9ec + ((uint)param_2 & 0xc)) + (int)param_2);
      FUN_00420890(local_cc,param_4,param_5,local_a8);
      FUN_00420ac0(*(undefined4 *)(param_5 + 4),param_3,local_a8,&local_c8);
      if (0.0 <= local_c8) {
        if (0.0 <= local_c4) {
          FUN_00443c80(local_cc,param_3,param_4,param_5);
          return;
        }
        fVar2 = (float)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3);
      }
    }
    else {
      FUN_00420890(param_2,param_4,param_5,local_a8);
      FUN_00420ac0(*(undefined4 *)(param_5 + 4),param_3,local_a8,&local_c8);
      local_cc = param_2;
      if (0.0 <= local_c8) {
        if (0.0 <= local_c4) {
LAB_004426c7:
          FUN_00443c80(param_2,param_3,param_4,param_5);
          return;
        }
        fVar2 = (float)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3);
      }
    }
  }
  else if ((((uint)local_bc | (uint)local_c0) & 0x80000000) == 0) {
    iVar4 = *param_1;
    if (*(int *)(param_5 + 0x10) != iVar4 + 0x18 + (*(uint *)(iVar4 + 0x14) >> 8 & 3) * 0x1c) {
      *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) ^ 0x100;
    }
    if (local_b8 < 0.0) {
      FUN_00420890(param_3,param_5,param_4,local_a8);
      FUN_00420ac0(*(undefined4 *)(param_4 + 4),param_2,local_a8,&local_c8);
      local_cc = param_3;
      fVar2 = param_2;
      iVar4 = param_5;
      iVar5 = param_4;
      if (0.0 <= local_c8) {
        if (0.0 <= local_c4) {
          FUN_00443c80(param_3,param_2,param_5,param_4);
          return;
        }
        fVar2 = (float)FUN_00420780();
        local_cc = param_3;
        iVar4 = param_5;
        iVar5 = param_4;
      }
    }
    else {
      local_cc = (float)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3);
      FUN_00420890(local_cc,param_5,param_4,local_a8);
      FUN_00420ac0(*(undefined4 *)(param_4 + 4),param_2,local_a8,&local_c8);
      fVar2 = param_2;
      iVar4 = param_5;
      iVar5 = param_4;
      if (0.0 <= local_c8) {
        if (0.0 <= local_c4) {
          FUN_00443c80(local_cc,param_2,param_5,param_4);
          return;
        }
        fVar2 = (float)FUN_00420780();
        iVar4 = param_5;
        iVar5 = param_4;
      }
    }
  }
  else {
    if (local_bc <= local_c0) {
      local_cc = (float)(*(int *)(&DAT_0063b9ec + ((uint)param_2 & 0xc)) + (int)param_2);
      local_c8 = param_2;
    }
    else {
      local_c8 = (float)(*(int *)(&DAT_0063b9ec + ((uint)param_2 & 0xc)) + (int)param_2);
      local_cc = param_2;
    }
    if (local_b4 <= local_b8) {
      local_ac = (float)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3);
      local_b0 = param_3;
    }
    else {
      local_b0 = (float)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3);
      local_ac = param_3;
    }
    FUN_00420890(local_cc,param_4,param_5,local_88);
    FUN_00420ac0(*(undefined4 *)(param_5 + 4),param_3,local_88,&local_98);
    fVar1 = local_ac;
    if (((local_94 | (uint)local_98) & 0x80000000) == 0) {
      FUN_00420890(local_cc,param_4,param_5,local_a8);
      FUN_00420ac0(*(undefined4 *)(param_5 + 4),param_3,local_a8,&local_c8);
      if (0.0 <= local_c8) {
        param_2 = local_cc;
        if (0.0 <= local_c4) goto LAB_004426c7;
        fVar2 = (float)FUN_00420780(param_4,param_5);
        local_cc = local_cc;
        iVar4 = param_4;
        iVar5 = param_5;
      }
    }
    else {
      FUN_00420890(local_ac,param_5,param_4,local_78);
      FUN_00420ac0(*(undefined4 *)(param_4 + 4),param_2,local_78,local_90);
      iVar3 = FUN_00422090();
      if (iVar3 == 0) {
        FUN_004427d0(*(undefined4 *)(param_5 + 0x10),*(undefined4 *)(param_4 + 0x10));
        FUN_00443bc0(fVar1,param_2,param_5,param_4);
        return;
      }
      fVar2 = local_b0;
      if ((0.0 <= local_98 * local_b8) && (fVar2 = fVar1, local_90[0] * local_c0 < 0.0)) {
        FUN_004427d0(*(undefined4 *)(param_5 + 0x10),*(undefined4 *)(param_4 + 0x10));
        FUN_00443290(fVar1,local_c8,param_5,param_4);
        return;
      }
    }
  }
  FUN_00443290(local_cc,fVar2,iVar4,iVar5);
  return;
}


