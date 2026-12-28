
/* ==== FUN_00412c6d @ 00412c6d ==== 
 * signature: undefined FUN_00412c6d(void)
 * body: 00412c6d-00412c6f
 */

undefined4 __fastcall FUN_00412c6d(int *param_1,undefined2 param_2,undefined4 param_3,char param_4)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined4 in_EAX;
  char *pcVar3;
  
  uVar2 = in(param_2);
  pcVar3 = (char *)((CONCAT31((int3)((uint)in_EAX >> 8),uVar2) - *param_1) - *param_1);
  pbVar1 = (byte *)((int)param_1 + (int)pcVar3 * 2);
  *pbVar1 = *pbVar1 | (byte)((uint)param_1 >> 8);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  if (param_4 != '\0') {
    switch(param_3) {
    case 100:
      return 0x6e;
    case 0x65:
      return 0x6f;
    case 0x66:
      return 0x70;
    case 0x67:
      return 0x71;
    case 0x68:
      return 0x72;
    case 0x69:
      return 0x73;
    case 0x6a:
      return 0x74;
    case 0x6b:
      return 0x75;
    case 0x6c:
      return 0x76;
    case 0x6d:
      param_3 = 0x77;
    }
  }
  return param_3;
}


