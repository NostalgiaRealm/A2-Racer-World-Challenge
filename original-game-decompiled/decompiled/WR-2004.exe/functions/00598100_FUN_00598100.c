
/* ==== FUN_00598100 @ 00598100 ==== 
 * signature: undefined FUN_00598100(void)
 * body: 00598100-0059829a
 */

uint __thiscall FUN_00598100(int param_1,float *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_c [12];
  
  piVar2 = param_4;
  if ((*(char *)((int)param_4 + 0x11) != '\0') && ((*(byte *)(param_1 + 0x14) & 1) != 0)) {
    return 0;
  }
  FUN_004fa7b0(*param_2 - *(float *)(param_1 + 0x1c),param_2[1] - *(float *)(param_1 + 0x20),
               param_2[2] - *(float *)(param_1 + 0x24));
  param_4 = *(int **)(param_1 + 0x28);
  fVar5 = (float10)FUN_00451ed0(local_c);
  fVar5 = fVar5 - (float10)(float)param_4 * (float10)(float)param_4;
  param_4 = (int *)(float)fVar5;
  if ((fVar5 < (float10)0.0 == (fVar5 == (float10)0.0)) &&
     ((fVar5 = (float10)FUN_00451ed0(local_c), (float10)0.0 <= fVar5 ||
      (fVar6 = (float10)FUN_00451ed0(param_3),
      fVar6 * (float10)(float)param_4 < (float10)(float)(fVar5 * fVar5) ==
      (fVar6 * (float10)(float)param_4 == (float10)(float)(fVar5 * fVar5)))))) {
    return 0;
  }
  if ((piVar2[2] == 0) && (*piVar2 == 1)) {
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x44);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      CRect::CRect((CRect *)(puVar4 + 0xd),0,0,0,0);
      FUN_0041b2e0(param_1);
      FUN_0041b2e0(0);
    }
    piVar2[0xc] = (int)puVar4;
    param_4 = puVar4;
    FUN_005b0fa0(&param_4);
    return 1;
  }
  param_4 = (int *)((uint)param_4 & 0xffffff00);
  if (-1 < *(int *)(param_1 + 0x118)) {
    if (((*piVar2 == 1) && (piVar2[1] == 1)) && (piVar2[10] != 0)) {
      return 1;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x118) * 4);
    if ((piVar1 != (int *)0x0) &&
       (cVar3 = (**(code **)(*piVar1 + 0x8c))(param_2,param_3,piVar2), cVar3 != '\0')) {
      param_4 = (int *)0x1;
    }
  }
  return (uint)param_4 & 0xff;
}


