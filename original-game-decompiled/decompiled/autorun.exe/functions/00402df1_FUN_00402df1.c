
/* ==== FUN_00402df1 @ 00402df1 ==== 
 * signature: undefined __register FUN_00402df1(int * param_1, int * param_2, int * param_3)
 * body: 00402df1-00402df3
 */

void FUN_00402df1(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  piStack_c = (int *)0x0;
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_8 = param_2;
  piVar1 = FUN_00402e94(*param_1,param_2);
  if (piVar1 == (int *)0x0) {
    *param_3 = 0;
  }
  else {
    if (piVar1[5] == 0) {
      FUN_00402dc4(param_1,(undefined *)piVar1[6],(int *)&piStack_c);
      FUN_00405338(param_3,piStack_c);
    }
    else {
      *param_3 = (int)param_1 + piVar1[5];
    }
    if ((*param_3 != 0) && (piVar1[5] != 0)) {
      (**(code **)(*(int *)*param_3 + 4))();
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00402e89;
  pcStack_20 = (code *)0x402e81;
  FUN_00405320((int *)&piStack_c);
  return;
}


