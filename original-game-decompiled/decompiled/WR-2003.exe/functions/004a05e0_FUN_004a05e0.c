
/* ==== FUN_004a05e0 @ 004a05e0 ==== 
 * signature: undefined FUN_004a05e0(void)
 * body: 004a05e0-004a0664;004a0666-004a0677
 */

void __thiscall FUN_004a05e0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar3 != piVar3 + *(ushort *)(param_1 + 0x20)) {
    do {
      piVar1 = (int *)*piVar3;
      if (((((uint)piVar1[2] >> 7 & 1) != 0) && (((uint)piVar1[2] >> 8 & 1) == 0)) &&
         (piVar1[param_3 + 0x20] != *(int *)(*(int *)(param_2 + 0xc) + 0x48))) {
        (**(code **)(*piVar1 + 8))(param_2,param_3);
        if ((param_3 == 0) || (param_3 != 1)) {
          uVar2 = piVar1[2] & 0xffffffdf;
        }
        else {
          uVar2 = piVar1[2] & 0xffffffbf;
        }
        piVar1[2] = uVar2;
        piVar1[param_3 + 0x20] = *(int *)(*(int *)(param_2 + 0xc) + 0x48);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)(*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x20) * 4));
  }
  return;
}


