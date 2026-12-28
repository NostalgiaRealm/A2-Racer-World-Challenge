
/* ==== FUN_005c3d70 @ 005c3d70 ==== 
 * signature: undefined FUN_005c3d70(void)
 * body: 005c3d70-005c3eb1
 */

void __thiscall FUN_005c3d70(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int unaff_retaddr;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x40) + 0x10);
  iVar3 = (**(code **)(*piVar1 + 0x60))(piVar1);
  if ((iVar3 != 0) && (cVar2 = FUN_005c8000(), cVar2 == '\0')) {
    return;
  }
  if (((param_2 & 2) == 0) || ((*(byte *)(param_1 + 0x268) & 0x80) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
  }
  if (unaff_retaddr == 0) {
    iVar3 = *(int *)(param_1 + 0x40);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x40);
    __ftol();
    __ftol();
    __ftol();
    __ftol();
  }
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(iVar3 + 0x40);
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(iVar3 + 0x3c);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x34))(*(int **)(param_1 + 0x28),param_1 + 0x240);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x28))
            (*(int **)(param_1 + 0x28),1,&stack0xffffffe4,param_2 >> 1 & 2 | param_2 & 1 | uVar4,
             *(undefined4 *)(param_1 + 0x25c),*(undefined4 *)(param_1 + 0x174),
             *(undefined4 *)(param_1 + 0x260));
  return;
}


