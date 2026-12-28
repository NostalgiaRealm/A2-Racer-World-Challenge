
/* ==== FUN_005ba6e0 @ 005ba6e0 ==== 
 * signature: undefined FUN_005ba6e0(void)
 * body: 005ba6e0-005ba81a
 */

/* WARNING: Removing unreachable block (ram,0x005ba717) */
/* WARNING: Removing unreachable block (ram,0x005ba7b6) */
/* WARNING: Removing unreachable block (ram,0x005ba7d4) */
/* WARNING: Removing unreachable block (ram,0x005ba7f7) */
/* WARNING: Removing unreachable block (ram,0x005ba7e6) */
/* WARNING: Removing unreachable block (ram,0x005ba741) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005ba6e0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint local_8;
  
  for (local_8 = 0; local_8 < *(uint *)(param_1 + 0xc); local_8 = local_8 + 1) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + local_8 * 4);
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)*piVar1;
      puVar2[1] = puVar2[1] + -1;
      if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *piVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


