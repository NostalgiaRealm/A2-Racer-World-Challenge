
/* ==== FUN_004028c0 @ 004028c0 ==== 
 * signature: undefined FUN_004028c0(void)
 * body: 004028c0-00402a1b
 */

undefined4 FUN_004028c0(float *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  char *pcVar4;
  int *local_4;
  
  iVar1 = thunk_FUN_004825b0();
  FUN_00507b80(&local_4,0);
  iVar1 = *(int *)(iVar1 + 0x430);
  if (iVar1 == 1) {
    iVar1 = FUN_004797f0(&DAT_006397a4);
    pcVar4 = s_SkyBox2_0063979c;
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_004797f0(&DAT_006397b4);
    pcVar4 = s_SkyBox3_006397ac;
  }
  else if (iVar1 == 3) {
    iVar1 = FUN_004797f0(&DAT_006397c4);
    pcVar4 = s_SkyBox4_006397bc;
  }
  else {
    iVar1 = FUN_004797f0(&PTR_DAT_006397d4);
    pcVar4 = s_SkyBox_006397cc;
  }
  iVar2 = FUN_004797f0(pcVar4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0047b310(s_FogColorRGB_00639790);
  }
  if ((((iVar2 != 0) && (iVar2 = FUN_0047b310(s_SkyColorRGB_00639784), iVar2 != 0)) ||
      (iVar2 = iVar1, iVar1 != 0)) && (iVar2 != 0)) {
    fVar3 = (float10)FUN_0047b4a0(0);
    *param_1 = (float)(fVar3 * (float10)0.003921569);
    fVar3 = (float10)FUN_0047b4a0(1);
    param_1[1] = (float)(fVar3 * (float10)0.003921569);
    fVar3 = (float10)FUN_0047b4a0(2);
    param_1[2] = (float)(fVar3 * (float10)0.003921569);
    if (local_4 != (int *)0x0) {
      iVar1 = local_4[1];
      local_4[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (int *)0x0)) {
        (**(code **)*local_4)(1);
      }
    }
    return 1;
  }
  if (local_4 != (int *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (int *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return 0;
}


