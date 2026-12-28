
/* ==== FUN_005b32b0 @ 005b32b0 ==== 
 * signature: undefined FUN_005b32b0(void)
 * body: 005b32b0-005b334c
 */

undefined4 * __fastcall FUN_005b32b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_00618cb0;
    puVar3[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_0061ecac;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar2 = (undefined4 *)puVar3[4];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_0061fc98;
    puVar3[6] = 0;
    *(undefined2 *)(puVar3 + 5) = 0;
  }
  FUN_0057c210(puVar3);
  *(undefined2 *)(puVar3 + 5) = *(undefined2 *)(param_1 + 0x14);
  if (*(ushort *)(param_1 + 0x14) != 0) {
    uVar4 = FUN_00423d90((uint)*(ushort *)(param_1 + 0x14) << 2);
    puVar3[6] = uVar4;
    return puVar3;
  }
  puVar3[6] = 0;
  return puVar3;
}


