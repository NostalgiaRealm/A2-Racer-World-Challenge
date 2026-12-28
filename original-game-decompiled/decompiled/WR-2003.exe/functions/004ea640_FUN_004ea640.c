
/* ==== FUN_004ea640 @ 004ea640 ==== 
 * signature: undefined FUN_004ea640(void)
 * body: 004ea640-004ea722
 */

int * __thiscall FUN_004ea640(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = param_3;
  iVar3 = FUN_004797f0(s_Effect_00646a64);
  if (iVar3 != 0) {
    cVar2 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar2 != '\0') {
      FUN_004a1070();
    }
  }
  FUN_004774b0(&param_3,s__s__d_00642528,s_EffectAnimationController_00646d34,
               *(undefined4 *)(param_1 + 0xc));
  piVar4 = (int *)FUN_004a6d40(&param_3);
  (**(code **)(*piVar4 + 0x48))(param_2,uVar5);
  FUN_004a07e0(param_2,piVar4[0x24]);
  FUN_004ea900(param_2,param_2);
  if ((short)piVar4[0x27] == 0) {
    *(undefined1 *)((int)piVar4 + 0xa3) = 0;
  }
  else {
    FUN_004eabe0(uVar5,param_2);
  }
  if (*(char *)((int)piVar4 + 0xa3) != '\0') {
    FUN_004a26f0(param_2,1);
  }
  uVar5 = (**(code **)(*piVar4 + 0x4c))();
  FUN_004a0b50(uVar5);
  FUN_004780a0();
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return piVar4;
}


