
/* ==== FUN_00485be0 @ 00485be0 ==== 
 * signature: undefined FUN_00485be0(void)
 * body: 00485be0-00485e46
 */

void __thiscall
FUN_00485be0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,undefined1 param_9)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + param_8 * 0xc);
    puVar3 = *(undefined4 **)(iVar1 + 0x18);
    puVar4 = *(undefined4 **)(iVar1 + 0x10);
    puVar5 = *(undefined4 **)(iVar1 + 0x14);
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
    puVar4[4] = param_2[4];
    puVar4[5] = param_2[5];
    puVar4[6] = param_2[6];
    puVar4[7] = param_2[7];
    puVar4[8] = param_2[8];
    puVar4[9] = param_2[9];
    puVar4[10] = param_2[10];
    puVar4[0xb] = param_2[0xb];
    *puVar5 = *param_3;
    puVar5[1] = param_3[1];
    puVar5[2] = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[4] = param_3[4];
    puVar5[5] = param_3[5];
    puVar5[6] = param_3[6];
    puVar5[7] = param_3[7];
    *puVar3 = param_4;
    puVar3[1] = param_5;
    puVar3[2] = param_6;
    puVar3[3] = param_7;
    puVar3[4] = param_4;
    puVar3[5] = param_5;
    puVar3[6] = param_6;
    puVar3[7] = param_7;
    puVar3[8] = param_4;
    puVar3[0xc] = param_4;
    puVar3[9] = param_5;
    puVar3[0xd] = param_5;
    puVar3[10] = param_6;
    puVar3[0xe] = param_6;
    puVar3[0xb] = param_7;
    puVar3[0xf] = param_7;
    *(undefined2 *)(iVar1 + 0x1c) = 0xffff;
  }
  else {
    if (*(int *)(param_1 + 0x6c) != 1) {
      return;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 4 + param_8 * 0xc);
    iVar2 = *(int *)(iVar1 + 0xec);
    puVar3 = *(undefined4 **)(iVar2 + 0x1c);
    puVar4 = *(undefined4 **)(iVar2 + 0x24);
    puVar5 = *(undefined4 **)(iVar2 + 0x28);
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    puVar3[9] = param_2[6];
    puVar3[10] = param_2[7];
    puVar3[0xb] = param_2[8];
    puVar3[6] = param_2[9];
    puVar3[7] = param_2[10];
    puVar3[8] = param_2[0xb];
    *puVar5 = *param_3;
    puVar5[1] = param_3[1];
    puVar5[2] = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[6] = param_3[4];
    puVar5[7] = param_3[5];
    puVar5[4] = param_3[6];
    puVar5[5] = param_3[7];
    *puVar4 = param_4;
    puVar4[1] = param_5;
    puVar4[2] = param_6;
    puVar4[3] = param_7;
    puVar4[4] = param_4;
    puVar4[5] = param_5;
    puVar4[6] = param_6;
    puVar4[7] = param_7;
    puVar4[0xc] = param_4;
    puVar4[0xd] = param_5;
    puVar4[0xe] = param_6;
    puVar4[0xf] = param_7;
    puVar4[8] = param_4;
    puVar4[9] = param_5;
    puVar4[10] = param_6;
    puVar4[0xb] = param_7;
    *(undefined2 *)(*(int *)(iVar1 + 0xec) + 0x2e) = 0xffff;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x5c) + 8 + param_8 * 0xc) = param_9;
  return;
}


