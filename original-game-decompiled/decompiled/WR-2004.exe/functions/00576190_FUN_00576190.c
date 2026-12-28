
/* ==== FUN_00576190 @ 00576190 ==== 
 * signature: undefined FUN_00576190(void)
 * body: 00576190-0057622c
 */

undefined1 __thiscall FUN_00576190(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  cVar3 = FUN_005680d0(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xf4);
  uVar6 = (uint)(*(int *)(param_1 + 0xf4) != 0);
  if (*(int *)(param_1 + 0xf8) != 0) {
    iVar4 = FUN_0048b770();
    uVar6 = uVar6 + iVar4;
  }
  piVar2 = (int *)(param_2 + 0xf4);
  uVar5 = (uint)(*(int *)(param_2 + 0xf4) != 0);
  if (*(int *)(param_2 + 0xf8) != 0) {
    iVar4 = FUN_0048b770();
    uVar5 = uVar5 + iVar4;
  }
  if (uVar6 == uVar5) {
    if (uVar6 != 0) {
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
        if (*piVar1 == 0) {
          if (*piVar2 != 0) {
            return 0;
          }
        }
        else if (*piVar2 == 0) {
          return 0;
        }
        piVar2 = (int *)piVar2[1];
      }
    }
    return 1;
  }
  return 0;
}


