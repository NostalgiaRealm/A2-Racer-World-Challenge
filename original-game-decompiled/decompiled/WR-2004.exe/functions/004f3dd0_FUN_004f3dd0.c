
/* ==== FUN_004f3dd0 @ 004f3dd0 ==== 
 * signature: undefined FUN_004f3dd0(void)
 * body: 004f3dd0-004f3ec7
 */

void __thiscall FUN_004f3dd0(int param_1,int *param_2,char param_3,int param_4,char param_5)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *unaff_retaddr;
  
  if (param_5 == '\0') {
    iVar4 = 0;
    if (*(short *)(param_1 + 0x20) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + iVar4 * 4);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        FUN_0041b0c0(iVar3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x20));
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x2c);
    iVar3 = 0;
    if (*(short *)(iVar4 + 0x39) != 0) {
      do {
        iVar4 = *(int *)(*(int *)(iVar4 + 0x35) + iVar3 * 4);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        FUN_0041b0c0(iVar4);
        iVar4 = *(int *)(param_1 + 0x2c);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar4 + 0x39));
    }
  }
  (**(code **)(**(int **)(*(int *)(param_4 + 0x5c) + 8) + 0x9c))(param_2,1);
  pcVar1 = s_TRAIL_00639f30;
  if (param_3 == '\0') {
    pcVar1 = s_PARTICLE_00639f24;
  }
  piVar2 = (int *)FUN_00475330(&param_3,s_EffectParticleSystem__s__s_00639f08,pcVar1,
                               *unaff_retaddr + 6);
  FUN_00588aa0(*piVar2 + 6);
  FUN_00475e70();
  FUN_00566ed0();
  FUN_00566b50();
  (**(code **)(*param_2 + 0x60))(0xbf800000,1);
  return;
}


