
/* ==== FUN_004a3820 @ 004a3820 ==== 
 * signature: undefined FUN_004a3820(void)
 * body: 004a3820-004a389a
 */

void __thiscall FUN_004a3820(float *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  cVar1 = param_3;
  pcVar2 = s_SkyBoxHeight_00634b70;
  if (param_3 == '\0') {
    pcVar2 = s_Height_00634b68;
  }
  fVar4 = (float10)FUN_004785c0(pcVar2,param_1[1]);
  param_1[1] = (float)fVar4;
  pcVar2 = s_SkyBoxRotate_00634b58;
  if (cVar1 == '\0') {
    pcVar2 = s_Rotate_00634b50;
  }
  fVar4 = (float10)FUN_004785c0(pcVar2,*param_1);
  *param_1 = (float)fVar4;
  pcVar2 = s_SkyBoxFileName_00634b40;
  if (cVar1 == '\0') {
    pcVar2 = s_Filename_00630ec4;
  }
  uVar3 = FUN_004787b0(&param_3,pcVar2,param_1 + 2);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  return;
}


