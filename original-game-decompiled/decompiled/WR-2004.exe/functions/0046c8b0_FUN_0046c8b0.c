
/* ==== FUN_0046c8b0 @ 0046c8b0 ==== 
 * signature: undefined FUN_0046c8b0(void)
 * body: 0046c8b0-0046c995
 */

void __thiscall FUN_0046c8b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  char cVar4;
  
  pfVar2 = (float *)(param_1 + 0xa8);
  *pfVar2 = 0.0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  FUN_00480530();
  cVar4 = FUN_00497020(2,0);
  if (cVar4 != '\0') {
    FUN_00497070(2,0);
    FUN_0049a0c0(pfVar2,param_1 + 0xac);
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_005668b0((*pfVar2 + 1.0) * 0.016666668,1);
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_005668b0((1.0 - *(float *)(param_1 + 0xac)) * 0.016666668,1);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  FUN_0045dbb0(param_2);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0049dd70(param_2);
  return;
}


