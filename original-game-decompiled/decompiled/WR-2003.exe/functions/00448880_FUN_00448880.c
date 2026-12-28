
/* ==== FUN_00448880 @ 00448880 ==== 
 * signature: undefined FUN_00448880(void)
 * body: 00448880-00448918
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00448880(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 == (int *)0x0) {
    *(undefined2 *)(param_1 + 0x40) = 0;
    return;
  }
  do {
    piVar1 = (int *)*piVar2;
    if ((_DAT_00663a2c <= (float)piVar2[0x16]) ||
       ((*(uint *)(piVar2[0x10] + 0x54) & 0x300) == 0x100)) {
      FUN_0043f7d0(piVar2);
    }
    else if ((_DAT_00663a28 + DAT_00663a1c < (float)piVar2[0x16]) &&
            ((**(uint **)(piVar2[9] + 0x9c) & **(uint **)(piVar2[4] + 0x9c) & 3) != 0)) {
      FUN_0042cc30(piVar2);
      FUN_0042ccd0(piVar2);
    }
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  *(undefined2 *)(param_1 + 0x40) = 0;
  return;
}


