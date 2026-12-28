
/* ==== FUN_0040c320 @ 0040c320 ==== 
 * signature: undefined FUN_0040c320(void)
 * body: 0040c320-0040c4a2
 */

void __thiscall FUN_0040c320(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar1 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar1[6] = 3;
    puVar1[1] = puVar1[1] + 1;
  }
  FUN_00407c60(1,0);
  FUN_00407c60(1,1);
  iVar2 = FUN_0047bbc0(0x118);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00583ce0();
  }
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004019a0();
  }
  *(int **)(param_1 + 0x10) = piVar3;
  (**(code **)(*piVar3 + 0x9c))(param_2,0);
  uVar5 = extraout_ECX;
  FUN_0041b670(puVar1);
  FUN_0041b6b0(uVar5);
  puVar4 = (undefined4 *)FUN_0047bbc0(0x38);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar4 = &PTR_FUN_00614a00;
    *(undefined1 *)(puVar4 + 6) = 0;
    puVar4[7] = 4;
    puVar4[8] = 0;
    puVar4[9] = 0xffffffff;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 3;
    puVar4[0xd] = 0;
    puVar4[1] = puVar4[1] + 1;
  }
  *(undefined1 *)(puVar4 + 6) = 0;
  puVar4[0xd] = 3;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  FUN_0041b6b0(puVar4);
  FUN_0056c210();
  FUN_0056c5a0();
  (**(code **)(**(int **)(param_1 + 0x10) + 0x60))(0xbf800000,1);
  if ((puVar4 != (undefined4 *)0x0) && (iVar2 = puVar4[1], puVar4[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar4)(1);
  }
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  return;
}


