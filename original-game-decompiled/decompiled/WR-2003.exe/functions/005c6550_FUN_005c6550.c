
/* ==== FUN_005c6550 @ 005c6550 ==== 
 * signature: undefined FUN_005c6550(void)
 * body: 005c6550-005c65bf
 */

undefined4 __thiscall
FUN_005c6550(int param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,int *param_6,
            undefined4 *param_7)

{
  int iVar1;
  
  *param_4 = 0;
  *param_7 = 0;
  iVar1 = *(int *)(param_1 + 0x10c);
  *param_2 = *(int *)(iVar1 + 0x2c);
  *param_3 = *(int *)(iVar1 + 0x30);
  *param_5 = *(int *)(iVar1 + 0x34);
  *param_6 = *(int *)(iVar1 + 0x38);
  if (*(char *)(iVar1 + 0x1f) != '\0') {
    *param_2 = *param_2 + *(int *)(iVar1 + 0x58);
    *param_3 = *param_3 + *(int *)(iVar1 + 0x5c);
    *param_5 = *param_5 + *(int *)(iVar1 + 0x60);
    iVar1 = *(int *)(iVar1 + 100);
    *param_6 = *param_6 + iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


