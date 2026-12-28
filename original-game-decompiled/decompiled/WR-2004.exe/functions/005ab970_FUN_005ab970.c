
/* ==== FUN_005ab970 @ 005ab970 ==== 
 * signature: undefined FUN_005ab970(void)
 * body: 005ab970-005aba06
 */

undefined4 * __fastcall FUN_005ab970(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_0060cca4;
    puVar3[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_00612d9c;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar2 = (undefined4 *)puVar3[4];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_00613db8;
    puVar3[6] = 0;
    *(undefined2 *)(puVar3 + 5) = 0;
  }
  FUN_005769d0(puVar3);
  *(undefined2 *)(puVar3 + 5) = *(undefined2 *)(param_1 + 0x14);
  if (*(ushort *)(param_1 + 0x14) != 0) {
    uVar4 = thunk_FUN_00479a60((uint)*(ushort *)(param_1 + 0x14) << 2);
    puVar3[6] = uVar4;
    return puVar3;
  }
  puVar3[6] = 0;
  return puVar3;
}


