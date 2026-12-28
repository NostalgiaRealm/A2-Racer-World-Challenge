
/* ==== FUN_0060a1e8 @ 0060a1e8 ==== 
 * signature: undefined FUN_0060a1e8(void)
 * body: 0060a1e8-0060a1ef
 */

char __fastcall FUN_0060a1e8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char in_AL;
  char cVar4;
  int *piVar5;
  int unaff_retaddr;
  
  *(int *)(param_2 + -1) = *(int *)(param_2 + -1) + param_2;
  cVar4 = in_AL + -0x3e;
  if (unaff_retaddr == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x48);
    if (puVar1 != (undefined4 *)0x0) {
      piVar5 = puVar1 + 1;
      *piVar5 = *piVar5 + -1;
      if ((*piVar5 == 0) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
        cVar4 = (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    return cVar4;
  }
  piVar5 = (int *)FUN_0047be10(&stack0x00000000);
  puVar1 = (undefined4 *)*piVar5;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  if ((((unaff_retaddr != 0) &&
       (puVar2 = *(undefined4 **)(unaff_retaddr + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  cVar4 = FUN_0041bad0();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x48);
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = puVar2 + 1;
    *piVar5 = *piVar5 + -1;
    if ((*piVar5 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      cVar4 = (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x48) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    piVar5 = puVar1 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      puVar1[1] = 0xffffffff;
      cVar4 = (**(code **)*puVar1)(1);
    }
  }
  return cVar4;
}


