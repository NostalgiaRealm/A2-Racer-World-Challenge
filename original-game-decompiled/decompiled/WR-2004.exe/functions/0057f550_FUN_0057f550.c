
/* ==== FUN_0057f550 @ 0057f550 ==== 
 * signature: undefined FUN_0057f550(void)
 * body: 0057f550-0057f5c1
 */

void __thiscall FUN_0057f550(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_00566d50(&param_2,param_2,1);
  uVar4 = 0;
  *(undefined4 *)(param_1 + 0x114) = param_2[0xe];
  puVar3 = param_2;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x6c))(puVar3);
        puVar3 = param_2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xf0));
  }
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar3)(1);
  }
  return;
}


