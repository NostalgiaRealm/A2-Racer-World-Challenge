
/* ==== FUN_00605d01 @ 00605d01 ==== 
 * signature: undefined FUN_00605d01(void)
 * body: 00605d01-00605d0a
 */

/* WARNING: Instruction at (ram,0x00605cf3) overlaps instruction at (ram,0x00605cf2)
    */

void __fastcall FUN_00605d01(undefined4 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined4 *in_EAX;
  int unaff_EBX;
  bool bVar5;
  byte bVar4;
  
  if (unaff_EBX == 1) {
    return;
  }
  while( true ) {
    pbVar1 = (byte *)(unaff_EBX + 0x70891470);
    bVar2 = *pbVar1 + (byte)param_1;
    bVar5 = CARRY1(*pbVar1,(byte)param_1) || CARRY1(bVar2,(undefined4 *)0xffffffe7 < in_EAX);
    *pbVar1 = bVar2 + ((undefined4 *)0xffffffe7 < in_EAX);
    bVar4 = (byte)(in_EAX + 6);
    bVar2 = bVar4 + 0x83;
    cVar3 = bVar2 + bVar5;
    in_EAX = (undefined4 *)CONCAT31((int3)((uint)(in_EAX + 6) >> 8),cVar3);
    *(char *)in_EAX =
         (char)(CONCAT11(0x7c < bVar4 || CARRY1(bVar2,bVar5),*(undefined1 *)in_EAX) >> 1);
    if (cVar3 == '\0') break;
    *in_EAX = *param_1;
    in_EAX[1] = param_1[1];
    in_EAX[2] = param_1[2];
    in_EAX[3] = param_1[3];
    in_EAX[4] = param_1[4];
    in_EAX[5] = param_1[5];
  }
  return;
}


