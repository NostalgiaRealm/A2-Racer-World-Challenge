
/* ==== FUN_004dace0 @ 004dace0 ==== 
 * signature: undefined FUN_004dace0(void)
 * body: 004dace0-004dad72
 */

void __thiscall FUN_004dace0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar3 = FUN_004da5f0(*(undefined4 *)(param_4 + 0xc));
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0x1c) = iVar3;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar3 + 0x104);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar3 + 0x108);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar3 + 0x10c);
    *(undefined1 *)(param_1 + 0xc) = 1;
    *(undefined1 *)(param_1 + 0xd) = 1;
  }
  if ((*(char *)(param_1 + 0x5c) != '\0') || (*(char *)(param_1 + 0xd) != '\0')) {
    FUN_004da950(param_2,param_3,param_4);
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_004dab80(param_4);
  }
  return;
}


