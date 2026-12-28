
/* ==== FUN_00519731 @ 00519731 ==== 
 * signature: undefined FUN_00519731(void)
 * body: 00519731-005197f7
 */

void __thiscall FUN_00519731(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_1[10] == 2) {
    uVar2 = 0x3a83126f;
    FUN_0048b790(0x3a83126f);
    cVar1 = FUN_00495e70(uVar2);
    if (cVar1 == '\0') {
      uVar2 = 0x3a83126f;
      FUN_0048b790(0x3a83126f);
      cVar1 = FUN_00495f60(uVar2);
      if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x4c))(param_2), cVar1 == '\0')) {
        FUN_00538220(param_2);
        FUN_005172c5(param_2);
      }
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x48))(param_2);
      if (cVar1 == '\0') {
        FUN_00538220(param_2);
        FUN_0051727e(param_2);
      }
    }
  }
  return;
}


