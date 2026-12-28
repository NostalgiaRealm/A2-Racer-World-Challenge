
/* ==== FUN_0051e3c4 @ 0051e3c4 ==== 
 * signature: undefined FUN_0051e3c4(void)
 * body: 0051e3c4-0051e48a
 */

void __thiscall FUN_0051e3c4(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_1[10] == 2) {
    uVar2 = 0x3a83126f;
    FUN_004e1fc0(0x3a83126f);
    cVar1 = FUN_00498210(uVar2);
    if (cVar1 == '\0') {
      uVar2 = 0x3a83126f;
      FUN_004e1fc0(0x3a83126f);
      cVar1 = FUN_004982f0(uVar2);
      if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x4c))(param_2), cVar1 == '\0')) {
        FUN_0053d4f0(param_2);
        FUN_0051bf58(param_2);
      }
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x48))(param_2);
      if (cVar1 == '\0') {
        FUN_0053d4f0(param_2);
        FUN_0051bf11(param_2);
      }
    }
  }
  return;
}


