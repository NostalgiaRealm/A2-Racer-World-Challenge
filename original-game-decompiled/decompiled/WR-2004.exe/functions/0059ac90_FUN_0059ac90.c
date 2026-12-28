
/* ==== FUN_0059ac90 @ 0059ac90 ==== 
 * signature: undefined FUN_0059ac90(void)
 * body: 0059ac90-0059acdc
 */

void FUN_0059ac90(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_004799e0(0x3c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0059ad00();
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  puVar2 = DAT_00658c88;
  if (DAT_00658c88 != (undefined4 *)0x0) {
    piVar1 = DAT_00658c88 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658c88 = (undefined4 *)iVar3;
  FUN_00552acd(FUN_0059ace0);
  return;
}


