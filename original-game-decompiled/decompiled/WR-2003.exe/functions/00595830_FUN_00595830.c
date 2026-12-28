
/* ==== FUN_00595830 @ 00595830 ==== 
 * signature: undefined FUN_00595830(void)
 * body: 00595830-00595899
 */

undefined4 * FUN_00595830(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    *puVar1 = &PTR_FUN_0061e734;
    iVar2 = FUN_0047bb40(0x1c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    puVar1[2] = iVar2;
    puVar1[4] = 0;
    puVar1[3] = 1;
    puVar1[5] = 0;
    *(undefined2 *)(puVar1 + 6) = 0;
    puVar1[7] = 0;
    *puVar1 = &PTR_FUN_0061f340;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


