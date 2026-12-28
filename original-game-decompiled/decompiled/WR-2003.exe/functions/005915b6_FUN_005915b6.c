
/* ==== FUN_005915b6 @ 005915b6 ==== 
 * signature: undefined FUN_005915b6(void)
 * body: 005915b6-005915bf
 */

/* WARNING: Instruction at (ram,0x005915b7) overlaps instruction at (ram,0x005915b6)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_005915b6(void)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EBP;
  undefined8 uVar6;
  uint extraout_ECX;
  
  do {
    uVar6 = func_0x0055864c();
    pbVar4 = (byte *)((ulonglong)uVar6 >> 0x20);
    uVar3 = (undefined2)extraout_ECX;
    if ((extraout_ECX & 1) == 0) {
      uVar3 = (undefined2)(extraout_ECX | 1);
      uRamffff75e9 = (undefined1)(extraout_ECX | 1);
    }
    *(int *)(pbVar4 + 0x666afa0d) = *(int *)(pbVar4 + 0x666afa0d) + -1;
    pcVar1 = (char *)(CONCAT31((int3)((ulonglong)uVar6 >> 8),1) + 0x75c88402);
    *pcVar1 = *pcVar1 + (char)((ulonglong)uVar6 >> 0x28);
    *pbVar4 = *pbVar4 | (byte)uVar3;
    puVar5 = (undefined4 *)&stack0x00000df4;
    cVar2 = '\x19';
    do {
      unaff_EBP = unaff_EBP + -1;
      puVar5 = puVar5 + -1;
      *puVar5 = *unaff_EBP;
      cVar2 = cVar2 + -1;
    } while ('\0' < cVar2);
    unaff_EBP = (undefined4 *)&stack0x00000df4;
  } while (SCARRY1((char)((ushort)uVar3 >> 8),'\x01'));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


