
/* ==== FUN_00402880 @ 00402880 ==== 
 * signature: undefined FUN_00402880(void)
 * body: 00402880-004029c1
 */

undefined4 FUN_00402880(float *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  char *pcVar4;
  int *local_4;
  
  iVar1 = thunk_FUN_00480530();
  FUN_00502fe0(&local_4,0);
  iVar1 = *(int *)(iVar1 + 0x430);
  if (iVar1 == 1) {
    iVar1 = FUN_004774d0(&DAT_0062b760);
    pcVar4 = s_SkyBox2_0062b758;
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_004774d0(&DAT_0062b770);
    pcVar4 = s_SkyBox3_0062b768;
  }
  else if (iVar1 == 3) {
    iVar1 = FUN_004774d0(&DAT_0062b780);
    pcVar4 = s_SkyBox4_0062b778;
  }
  else {
    iVar1 = FUN_004774d0(&DAT_0062b790);
    pcVar4 = s_SkyBox_0062b788;
  }
  iVar2 = FUN_004774d0(pcVar4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00478fb0(s_FogColorRGB_0062b74c);
  }
  if ((((iVar2 != 0) && (iVar2 = FUN_00478fb0(s_SkyColorRGB_0062b740), iVar2 != 0)) ||
      (iVar2 = iVar1, iVar1 != 0)) && (iVar2 != 0)) {
    fVar3 = (float10)FUN_00479140(0);
    *param_1 = (float)(fVar3 * (float10)0.003921569);
    fVar3 = (float10)FUN_00479140(1);
    param_1[1] = (float)(fVar3 * (float10)0.003921569);
    fVar3 = (float10)FUN_00479140(2);
    param_1[2] = (float)(fVar3 * (float10)0.003921569);
    if (local_4 != (int *)0x0) {
      iVar1 = local_4[1];
      local_4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        local_4[1] = -1;
        (**(code **)*local_4)(1);
      }
    }
    return 1;
  }
  if (local_4 != (int *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  return 0;
}


