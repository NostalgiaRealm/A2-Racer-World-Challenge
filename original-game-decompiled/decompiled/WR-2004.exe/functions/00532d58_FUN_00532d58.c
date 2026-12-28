
/* ==== FUN_00532d58 @ 00532d58 ==== 
 * signature: undefined FUN_00532d58(void)
 * body: 00532d58-00532e1d
 */

void __thiscall FUN_00532d58(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_10;
  
  FUN_00532e1e();
  iVar3 = thunk_FUN_00479a60(0x24);
  if (iVar3 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_00605960();
  }
  FUN_00538d20(local_10);
  cVar1 = FUN_005381e0();
  if (cVar1 != '\0') {
    if (param_3 != '\0') {
      FUN_00475eb0(param_2);
    }
    thunk_FUN_00480530();
    uVar4 = FUN_00493350();
    piVar5 = (int *)FUN_00538910(param_2,uVar4);
    uVar2 = (**(code **)(*piVar5 + 8))();
    *(undefined1 *)(param_1 + 0x2e) = uVar2;
    if (*(char *)(param_1 + 0x2e) == '\0') {
      FUN_00538d20(0);
    }
  }
  return;
}


