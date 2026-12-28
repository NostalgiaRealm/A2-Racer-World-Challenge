
/* ==== FUN_00477100 @ 00477100 ==== 
 * signature: undefined FUN_00477100(void)
 * body: 00477100-0047713d;0047713f-00477161
 */

void __thiscall FUN_00477100(int *param_1,char param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  if (param_2 == '\0') {
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    (**(code **)(*param_1 + 0xc))();
  }
  else {
    cVar1 = FUN_00478290(param_1 + 10);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x10))();
      uVar2 = extraout_ECX;
      FUN_00478090(&stack0x00000008);
      FUN_00476c90(uVar2);
      *(char *)((int)param_1 + 0x11) = param_2;
      FUN_004780a0();
      return;
    }
  }
  FUN_004780a0();
  return;
}


