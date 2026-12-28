
/* ==== FUN_0040d680 @ 0040d680 ==== 
 * signature: undefined FUN_0040d680(void)
 * body: 0040d680-0040d72d
 */

int __fastcall FUN_0040d680(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  if (*param_1 == 0) {
    puVar3 = (undefined4 *)FUN_0047bbc0(0x14);
    bVar4 = puVar3 == (undefined4 *)0x0;
    if (bVar4) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00477f50(&PTR_DAT_0063a688);
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_00614340;
      puVar3[2] = 0;
      *(undefined2 *)(puVar3 + 3) = 0;
      *(undefined2 *)((int)puVar3 + 0xe) = 0;
      FUN_00478090(local_8);
      *puVar3 = &PTR_FUN_00614a38;
      puVar3[1] = puVar3[1] + 1;
    }
    puVar1 = (undefined4 *)*param_1;
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *param_1 = (int)puVar3;
    if (!bVar4) {
      FUN_004780a0();
    }
  }
  return *param_1;
}


