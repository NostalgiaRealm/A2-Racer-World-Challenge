
/* ==== FUN_0050dc60 @ 0050dc60 ==== 
 * signature: undefined FUN_0050dc60(void)
 * body: 0050dc60-0050dcb0
 */

void __thiscall FUN_0050dc60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  FUN_0050d540();
  iVar2 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      cVar1 = FUN_005fa1c0(param_2);
      if (cVar1 != '\0') {
        FUN_0050da20(param_3,param_4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x3c));
  }
  return;
}


