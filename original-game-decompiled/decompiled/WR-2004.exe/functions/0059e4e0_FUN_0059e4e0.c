
/* ==== FUN_0059e4e0 @ 0059e4e0 ==== 
 * signature: undefined FUN_0059e4e0(void)
 * body: 0059e4e0-0059e571
 */

void __thiscall FUN_0059e4e0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort uVar6;
  
  uVar6 = *(short *)(*(int *)(param_1 + 0xec) + 0x34) * 3;
  puVar2 = (ushort *)thunk_FUN_00479a60((uint)uVar6 << 1);
  uVar1 = 0;
  puVar5 = puVar2;
  if (uVar6 != 0) {
    do {
      *puVar5 = uVar1;
      uVar1 = uVar1 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar1 < uVar6);
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    iVar3 = thunk_FUN_00479a60(0x54);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00588170(*(undefined2 *)(*(int *)(param_1 + 0xec) + 0x34),puVar2,
                           *(undefined4 *)(*(int *)(param_1 + 0xec) + 0x1c),
                           *(undefined4 *)(param_1 + 0xf4),param_2);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar4;
  }
  thunk_FUN_00479b20(puVar2);
  return;
}


