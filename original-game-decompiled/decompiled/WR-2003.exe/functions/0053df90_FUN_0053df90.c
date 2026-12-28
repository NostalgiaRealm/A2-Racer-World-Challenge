
/* ==== FUN_0053df90 @ 0053df90 ==== 
 * signature: undefined FUN_0053df90(void)
 * body: 0053df90-0053dfb6;0053dfb8-0053e029
 */

void __thiscall FUN_0053df90(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_0053d450();
  cVar1 = FUN_0053e920(iVar2 + 1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0053d450();
    uVar3 = FUN_0053e7c0(iVar2 + 1);
    FUN_0053e740(uVar3);
  }
  iVar2 = FUN_0053d450();
  puVar4 = (undefined4 *)FUN_0053d6a0(4,*param_1 + iVar2 * 4);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = *param_2;
  }
  iVar2 = FUN_0053d450(puVar4);
  FUN_0053e4d0(iVar2 + 1);
  return;
}


