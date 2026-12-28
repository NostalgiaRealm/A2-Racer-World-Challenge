
/* ==== FUN_005be8f0 @ 005be8f0 ==== 
 * signature: undefined FUN_005be8f0(void)
 * body: 005be8f0-005be9a8
 */

/* WARNING: Removing unreachable block (ram,0x005be981) */

void FUN_005be8f0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  if (param_1 != 0) {
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      piVar1 = (int *)(param_1 + local_8 * 4);
      if (*piVar1 != 0) {
        puVar2 = (undefined4 *)*piVar1;
        puVar2[1] = puVar2[1] + -1;
        if ((puVar2[1] == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
    }
    FUN_0047bb80(param_1,param_2 << 2);
  }
  return;
}


