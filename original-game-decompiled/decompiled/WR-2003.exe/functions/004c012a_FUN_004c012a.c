
/* ==== FUN_004c012a @ 004c012a ==== 
 * signature: undefined FUN_004c012a(void)
 * body: 004c012a-004c012f
 */

/* WARNING: Instruction at (ram,0x004c012b) overlaps instruction at (ram,0x004c012a)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined4 * __thiscall FUN_004c012a(int param_1,byte param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char in_ZF;
  
  puVar2 = (undefined4 *)(param_1 + -1);
  if (puVar2 == (undefined4 *)0x0 || in_ZF == '\0') {
    iVar3 = 0;
    *puVar2 = &PTR_FUN_00618de4;
    if (*(short *)(param_1 + 0xb) != 0) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 7) + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xb));
    }
    FUN_0047bb80(*(undefined4 *)(param_1 + 7),(uint)*(ushort *)(param_1 + 0xd) << 2);
    *(undefined2 *)(param_1 + 0xb) = 0;
    *(undefined2 *)(param_1 + 0xd) = 0;
    *(undefined4 *)(param_1 + 7) = 0;
    *puVar2 = &PTR_FUN_00614338;
    if ((param_2 & 1) != 0) {
      FUN_00423dd0(puVar2);
    }
    return puVar2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


