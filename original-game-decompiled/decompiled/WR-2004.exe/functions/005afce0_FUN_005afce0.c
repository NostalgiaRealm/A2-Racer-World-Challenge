
/* ==== FUN_005afce0 @ 005afce0 ==== 
 * signature: undefined FUN_005afce0(void)
 * body: 005afce0-005afdb3
 */

void __fastcall FUN_005afce0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined1 local_38 [52];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    puVar3 = (undefined4 *)(param_1 + 0x60);
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar1 = (undefined4 *)FUN_00481fc0(local_38,param_1 + 0x2c);
    puVar3 = (undefined4 *)(param_1 + 0x60);
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    if (DAT_00658c8c != '\0') {
      iVar2 = *(int *)(param_1 + 0x18) + 0xa4;
      puVar4 = local_50;
      FUN_005ad5b0(local_44,param_1 + 0x94);
      puVar1 = (undefined4 *)FUN_00411d90(puVar4,iVar2);
      *(undefined4 *)(param_1 + 0xa4) = *puVar1;
      *(undefined4 *)(param_1 + 0xa8) = puVar1[1];
      *(undefined4 *)(param_1 + 0xac) = puVar1[2];
    }
  }
  return;
}


