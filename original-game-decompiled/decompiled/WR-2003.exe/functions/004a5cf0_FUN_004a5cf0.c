
/* ==== FUN_004a5cf0 @ 004a5cf0 ==== 
 * signature: undefined FUN_004a5cf0(void)
 * body: 004a5cf0-004a5d6a
 */

void __thiscall FUN_004a5cf0(float *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  cVar1 = param_3;
  pcVar2 = s_SkyBoxHeight_00642e74;
  if (param_3 == '\0') {
    pcVar2 = s_Height_00642e6c;
  }
  fVar4 = (float10)FUN_0047a910(pcVar2,param_1[1]);
  param_1[1] = (float)fVar4;
  pcVar2 = s_SkyBoxRotate_00642e5c;
  if (cVar1 == '\0') {
    pcVar2 = s_Rotate_00642e54;
  }
  fVar4 = (float10)FUN_0047a910(pcVar2,*param_1);
  *param_1 = (float)fVar4;
  pcVar2 = s_SkyBoxFileName_00642e44;
  if (cVar1 == '\0') {
    pcVar2 = s_Filename_0063f12c;
  }
  uVar3 = FUN_0047ab00(&param_3,pcVar2,param_1 + 2);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  return;
}


