
/* ==== FUN_0041ef61 @ 0041ef61 ==== 
 * signature: undefined __register FUN_0041ef61(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0041ef61-0041ef63
 */

void FUN_0041ef61(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar5;
  undefined1 *puVar4;
  char unaff_BL;
  int unaff_ESI;
  int unaff_EDI;
  
  pbVar3 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),0xef);
  *pbVar3 = *pbVar3 - 0x11;
  *pbVar3 = *pbVar3 - 0x11;
  *pbVar3 = *pbVar3 - 0x11;
  *pbVar3 = *pbVar3 - 0x11;
  *pbVar3 = *pbVar3 - 0x11;
  *pbVar3 = *pbVar3 - 0x11;
  pbVar3[0x41f0] = pbVar3[0x41f0] + (char)((uint)(param_3 + 1) >> 8);
  *pbVar3 = *pbVar3 - 0x11;
  *pbVar3 = *pbVar3 - 0x11;
  *pbVar3 = *pbVar3 - 0x11;
  cVar5 = (char)((uint)param_2 >> 8);
  pbVar3[-0x10] = pbVar3[-0x10] + cVar5;
  pbVar3[unaff_ESI * 8 + 0x2000041] = pbVar3[unaff_ESI * 8 + 0x2000041] + unaff_BL;
  bVar2 = *pbVar3;
  *pbVar3 = *pbVar3 - 0x11;
  puVar4 = (undefined1 *)
           CONCAT22((short)((uint)param_2 >> 0x10),
                    CONCAT11(cVar5 + (char)((uint)(param_3 + 2) >> 8) + (0x10 < bVar2),(char)param_2
                            ));
  pcVar1 = puVar4 + (int)pbVar3 * 2 + 0x2f900041;
  *pcVar1 = *pcVar1 + (char)((uint)(param_3 + 3) >> 8);
  (&stack0x00000000)[unaff_EDI] = (&stack0x00000000)[unaff_EDI] + -0x10;
  pbVar3[0x74004030] = pbVar3[0x74004030] + unaff_BL;
  LOCK();
  *puVar4 = 0xf0;
  UNLOCK();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


