
/* ==== FUN_004d4d90 @ 004d4d90 ==== 
 * signature: undefined FUN_004d4d90(void)
 * body: 004d4d90-004d4ea8
 */

void __fastcall FUN_004d4d90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_c [12];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x88) + 0x14);
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(iVar1 + 0x8c);
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(iVar1 + 0x90);
  *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(iVar1 + 0x94);
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  puVar2 = (undefined4 *)(iVar1 + 0x68);
  puVar4 = (undefined4 *)(param_1 + 0x1cc);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(iVar1 + 0x98);
  *(undefined4 *)(param_1 + 500) = *(undefined4 *)(iVar1 + 0x9c);
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(iVar1 + 0xa0);
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  puVar2 = (undefined4 *)
           FUN_005b5090(local_c,(undefined4 *)(iVar1 + 0x98),(undefined4 *)(iVar1 + 0x68));
  *(undefined4 *)(param_1 + 0x1fc) = *puVar2;
  *(undefined4 *)(param_1 + 0x200) = puVar2[1];
  *(undefined4 *)(param_1 + 0x204) = puVar2[2];
  return;
}


