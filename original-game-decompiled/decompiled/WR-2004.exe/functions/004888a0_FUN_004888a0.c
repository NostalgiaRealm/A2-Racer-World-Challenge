
/* ==== FUN_004888a0 @ 004888a0 ==== 
 * signature: undefined FUN_004888a0(void)
 * body: 004888a0-00488906
 */

undefined1 FUN_004888a0(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 local_20 [20];
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_0058adc0(0);
  piVar2 = (int *)FUN_0057b350();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x10))(param_2,local_20,0,0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  uVar1 = FUN_004886a0(uStack_c,puVar3);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return uVar1;
}


