
/* ==== FUN_0042ad88 @ 0042ad88 ==== 
 * signature: undefined __register FUN_0042ad88(int * param_1, byte param_2, undefined4 param_3)
 * body: 0042ad88-0042adeb
 */

void FUN_0042ad88(int *param_1,byte param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_00403480;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 != *(byte *)(param_1 + 0x5f)) &&
     (*(byte *)(param_1 + 0x5f) = param_2, ((*(byte *)(param_1 + 8) & 0x10) == 0 & param_2) != 0)) {
    FUN_00402f3c(param_1,&local_8,param_3);
    FUN_00405338(param_1 + 0x52,local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042adf3;
  pcStack_18 = (code *)0x42adeb;
  FUN_00405320((int *)&local_8);
  return;
}


