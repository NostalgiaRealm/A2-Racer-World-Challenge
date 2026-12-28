
/* ==== FUN_005bb7f0 @ 005bb7f0 ==== 
 * signature: undefined FUN_005bb7f0(void)
 * body: 005bb7f0-005bb8c6
 */

/* WARNING: Removing unreachable block (ram,0x005bb89f) */

void __fastcall FUN_005bb7f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  
  *param_1 = &PTR_FUN_0061eae8;
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  if (iVar3 != 0) {
    for (local_8 = 0; local_8 < iVar2; local_8 = local_8 + 1) {
      piVar1 = (int *)(iVar3 + local_8 * 4);
      if (*piVar1 != 0) {
        puVar4 = (undefined4 *)*piVar1;
        puVar4[1] = puVar4[1] + -1;
        if ((puVar4[1] == 0) && (puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
    }
    FUN_0047bb80(iVar3,iVar2 << 2);
  }
  return;
}


