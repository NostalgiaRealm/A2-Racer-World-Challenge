
/* ==== FUN_0044bde0 @ 0044bde0 ==== 
 * signature: undefined FUN_0044bde0(void)
 * body: 0044bde0-0044be69
 */

void __thiscall FUN_0044bde0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x10) == 4) {
      piVar3 = (int *)(iVar1 + 0x34);
      iVar2 = 3;
      do {
        if (*piVar3 != 0) {
          (**(code **)(&DAT_00655898 + piVar3[-4] * 4))(*piVar3);
        }
        *piVar3 = 0;
        piVar3[-7] = 0;
        piVar3[-4] = 0;
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(&DAT_006558c0 + *(int *)(param_1 + 0x10) * 4))(iVar1);
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x10) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


