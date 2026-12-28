
/* ==== FUN_004cea90 @ 004cea90 ==== 
 * signature: undefined FUN_004cea90(void)
 * body: 004cea90-004ceb44
 */

void __thiscall FUN_004cea90(int param_1,undefined4 param_2,char param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x14c);
  if ((iVar2 != 0) && (param_3 != '\0')) {
    iVar3 = *(int *)(param_1 + 0x11c);
    if (*(int *)(iVar2 + 0x1c) == 0) {
      iVar5 = FUN_004d65b0(*(undefined4 *)(param_4 + 0xc));
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      puVar4 = *(undefined4 **)(iVar2 + 0x1c);
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar4)(1);
        }
      }
      *(int *)(iVar2 + 0x1c) = iVar5;
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar5 + 0x104);
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar5 + 0x108);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar5 + 0x10c);
      *(undefined1 *)(iVar2 + 0xc) = 1;
      *(undefined1 *)(iVar2 + 0xd) = 1;
    }
    if ((*(char *)(iVar2 + 0x5c) != '\0') || (*(char *)(iVar2 + 0xd) != '\0')) {
      FUN_004d6910(param_2,iVar3 + 0x50,param_4);
    }
    if (*(char *)(iVar2 + 0x5d) != '\0') {
      FUN_004d6b50(param_4);
    }
  }
  return;
}


