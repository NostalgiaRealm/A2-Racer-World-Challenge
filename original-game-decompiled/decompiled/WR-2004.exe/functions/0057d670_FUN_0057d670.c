
/* ==== FUN_0057d670 @ 0057d670 ==== 
 * signature: undefined FUN_0057d670(void)
 * body: 0057d670-0057d6bc
 */

void FUN_0057d670(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_004799e0(0x5c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0057d6e0();
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  puVar2 = DAT_00658898;
  if (DAT_00658898 != (undefined4 *)0x0) {
    piVar1 = DAT_00658898 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00658898 = (undefined4 *)iVar3;
  FUN_00552acd(FUN_0057d6c0);
  return;
}


