
/* ==== FUN_0045b0c0 @ 0045b0c0 ==== 
 * signature: undefined FUN_0045b0c0(void)
 * body: 0045b0c0-0045b126
 */

uint __thiscall FUN_0045b0c0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (**(code **)(*param_1 + 4))(param_2);
  puVar2 = *(undefined4 **)(param_1[3] + uVar5 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return uVar5 & 0xffffff00;
    }
    uVar5 = (**(code **)(*param_1 + 8))(param_2,*puVar2);
    if ((char)uVar5 != '\0') break;
    puVar2 = (undefined4 *)puVar2[2];
  }
  if (puVar2[1] != 0) {
    piVar1 = (int *)(puVar2[1] + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)*param_2;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = puVar2[1];
  *param_2 = iVar4;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


