
/* ==== FUN_004037ce @ 004037ce ==== 
 * signature: undefined FUN_004037ce(void)
 * body: 004037ce-004037cf
 */

undefined4 __fastcall FUN_004037ce(int param_1,undefined4 param_2)

{
  byte bVar1;
  int in_EAX;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  byte in_AF;
  
  cVar6 = (char)((uint)param_2 >> 8);
  cVar5 = (char)param_2;
  pcVar2 = (char *)(in_EAX + 1);
  *pcVar2 = *pcVar2 + cVar5;
  bVar1 = 9 < ((byte)pcVar2 & 0xf) | in_AF;
  uVar3 = CONCAT31((int3)((uint)pcVar2 >> 8),(byte)pcVar2 + bVar1 * '\x06') & 0xffffff0f;
  pcVar2 = (char *)(CONCAT22((short)(uVar3 >> 0x10),
                             CONCAT11((char)((uint)pcVar2 >> 8) + bVar1,(char)uVar3)) + 1);
  *pcVar2 = *pcVar2 + cVar6;
  bVar1 = 9 < ((byte)pcVar2 & 0xf) | bVar1;
  uVar3 = CONCAT31((int3)((uint)pcVar2 >> 8),(byte)pcVar2 + bVar1 * '\x06') & 0xffffff0f;
  iVar4 = CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)((uint)pcVar2 >> 8) + bVar1,(char)uVar3));
  *(char *)(iVar4 + 0x38) = *(char *)(iVar4 + 0x38) + cVar5;
  *(char *)(iVar4 + 0x39) = *(char *)(iVar4 + 0x39) + cVar6;
  *(char *)(iVar4 + -0x6f6f6f6d) = *(char *)(iVar4 + -0x6f6f6f6d) + cVar5;
  return *(undefined4 *)(param_1 + 0x10);
}


