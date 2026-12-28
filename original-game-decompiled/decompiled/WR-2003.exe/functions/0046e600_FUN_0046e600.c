
/* ==== FUN_0046e600 @ 0046e600 ==== 
 * signature: undefined FUN_0046e600(void)
 * body: 0046e600-0046e6e1
 */

void __thiscall FUN_0046e600(int param_1,undefined4 param_2)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  char cVar5;
  
  pfVar2 = (float *)(param_1 + 0xa8);
  pfVar3 = (float *)(param_1 + 0xac);
  *pfVar2 = 0.0;
  *pfVar3 = 0.0;
  FUN_004825b0();
  cVar5 = FUN_00499440(2,0);
  if (cVar5 != '\0') {
    FUN_00499490(2,0);
    FUN_0049c6a0(pfVar2,pfVar3);
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_0056bf90((*pfVar2 + 1.0) * 0.016666668,1);
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_0056bf90((1.0 - *pfVar3) * 0.016666668,1);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x88);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  FUN_0045f5a0(param_2);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  FUN_004a0320(param_2);
  return;
}


