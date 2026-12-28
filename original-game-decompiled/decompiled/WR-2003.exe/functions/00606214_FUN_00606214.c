
/* ==== FUN_00606214 @ 00606214 ==== 
 * signature: undefined FUN_00606214(void)
 * body: 00606214-0060621f
 */

undefined1 __fastcall
FUN_00606214(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,undefined4 param_6,char *param_7)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar3;
  char in_CF;
  
  cVar2 = (char)in_EAX + -0x77;
  if (SCARRY1((char)in_EAX,-0x77) == SCARRY1(cVar2,in_CF)) {
    uVar1 = FUN_00605d01();
    return uVar1;
  }
  cVar2 = FUN_00605d70(param_5,CONCAT31((int3)((uint)in_EAX >> 8),cVar2 + in_CF) & 0xffffff0c,
                       param_2);
  if (cVar2 == '\0') {
    iVar3 = -1;
    param_5 = param_7;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar2 = *param_7;
      param_7 = param_7 + 1;
    } while (cVar2 != '\0');
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_00477fb0(param_5,0);
  FUN_004780e0();
  FUN_004780a0();
  return uVar1;
}


