
/* ==== FUN_004d87e0 @ 004d87e0 ==== 
 * signature: undefined FUN_004d87e0(void)
 * body: 004d87e0-004d883a
 */

int __fastcall FUN_004d87e0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar3 = FUN_00423d90(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00487000(0,0);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0x3c) = iVar3;
    return iVar3;
  }
  return *(int *)(param_1 + 0x3c);
}


