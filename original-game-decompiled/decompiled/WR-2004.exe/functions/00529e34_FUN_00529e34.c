
/* ==== FUN_00529e34 @ 00529e34 ==== 
 * signature: undefined FUN_00529e34(void)
 * body: 00529e34-00529e8d
 */

void __fastcall FUN_00529e34(int param_1)

{
  char cVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x94) = 0;
  piVar2 = (int *)FUN_00533250();
  cVar1 = (**(code **)(*piVar2 + 0x30))();
  if (cVar1 == '\0') {
    FUN_00529e0f();
  }
  else {
    FUN_0052a5a1(0x323);
    *(undefined4 *)(param_1 + 0x90) = 0xe;
  }
  return;
}


