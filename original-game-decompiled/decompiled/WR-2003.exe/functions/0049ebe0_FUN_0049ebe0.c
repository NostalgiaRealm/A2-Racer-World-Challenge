
/* ==== FUN_0049ebe0 @ 0049ebe0 ==== 
 * signature: undefined FUN_0049ebe0(void)
 * body: 0049ebe0-0049ec72
 */

void __fastcall FUN_0049ebe0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_4;
  
  local_4 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x28) + local_4 * 4);
      if (piVar2 != (int *)0x0) {
        if ((((piVar2[2] != 0) &&
             (puVar3 = *(undefined4 **)(piVar2[2] + 8), puVar3 != (undefined4 *)0x0)) &&
            (iVar4 = puVar3[1], iVar4 != 0)) && (*(int *)(iVar4 + 4) == 2)) {
          *(undefined4 *)(iVar4 + 8) = 0;
          (**(code **)*puVar3)(1);
        }
        FUN_0041bad0();
        puVar3 = (undefined4 *)*piVar2;
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        FUN_00423dd0(piVar2);
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  *(undefined2 *)(param_1 + 0x2c) = 0;
  return;
}


