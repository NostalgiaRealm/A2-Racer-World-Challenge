
/* ==== FUN_0046902d @ 0046902d ==== 
 * signature: undefined FUN_0046902d(void)
 * body: 0046902d-0046902f
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_0046902d(byte param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int in_EAX;
  int unaff_EBX;
  undefined2 in_SS;
  undefined4 unaff_retaddr;
  
  uRamd600468f = unaff_retaddr;
  *(char *)(unaff_EBX + -0x75f7dbbc) = *(char *)(unaff_EBX + -0x75f7dbbc) + param_1;
  *(byte *)(param_2 + -0x7bffffff) = *(byte *)(param_2 + -0x7bffffff) | (byte)((uint)unaff_EBX >> 8)
  ;
  bVar2 = (param_1 & 0x1f) % 9;
  bRamd6004704 = bRamd6004704 << bVar2 | bRamd6004704 >> 9 - bVar2;
  *(undefined2 *)(in_EAX + -4) = in_SS;
  uVar1 = *(undefined4 *)(in_EAX + 4);
  *(undefined **)(in_EAX + -8) = &DAT_006645c8;
  *(undefined4 *)(in_EAX + -0xc) = 0x469060;
  FUN_00478090();
  return uVar1;
}


