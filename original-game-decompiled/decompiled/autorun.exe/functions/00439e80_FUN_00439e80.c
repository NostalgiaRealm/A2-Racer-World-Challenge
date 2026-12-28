
/* ==== FUN_00439e80 @ 00439e80 ==== 
 * signature: undefined1 * __register FUN_00439e80(void)
 * body: 00439e80-00439f17
 */

undefined1 * FUN_00439e80(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = DAT_0044a7d4;
  if (DAT_0044a7d8 == (undefined1 *)0x0) {
    puVar1 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    *puVar1 = DAT_0044a7d4;
    FUN_004027d0((undefined4 *)&DAT_0044986c,puVar1 + 1,2);
    iVar2 = FUN_00439e78((int)puVar1 + 5,0x439e58);
    *(int *)((int)puVar1 + 6) = iVar2;
    puVar3 = (undefined1 *)((int)puVar1 + 10);
    do {
      puVar4 = puVar3;
      *puVar4 = 0xe8;
      iVar2 = FUN_00439e78((int)puVar4,(int)(puVar1 + 1));
      *(int *)(puVar4 + 1) = iVar2;
      *(undefined1 **)(puVar4 + 5) = DAT_0044a7d8;
      puVar3 = puVar4 + 0xd;
      DAT_0044a7d8 = puVar4;
    } while ((int)(puVar4 + 0xd) - (int)puVar1 < 0xffc);
  }
  DAT_0044a7d4 = puVar1;
  puVar3 = DAT_0044a7d8;
  puVar1 = (undefined4 *)(DAT_0044a7d8 + 5);
  DAT_0044a7d8 = (undefined1 *)*(undefined4 *)(DAT_0044a7d8 + 5);
  *puVar1 = in_stack_00000004;
  *(undefined4 *)(puVar3 + 9) = in_stack_00000008;
  return puVar3;
}


