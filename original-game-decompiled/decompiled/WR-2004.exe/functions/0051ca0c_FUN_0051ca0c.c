
/* ==== FUN_0051ca0c @ 0051ca0c ==== 
 * signature: undefined FUN_0051ca0c(void)
 * body: 0051ca0c-0051cb05
 */

void __fastcall FUN_0051ca0c(int param_1)

{
  float10 fVar1;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 1:
    FUN_0051c769(3);
    break;
  case 2:
    FUN_0051c769(4);
    break;
  case 3:
    FUN_0051c769(2);
    thunk_FUN_00480530();
    local_8 = FUN_00534bc0();
    FUN_00534be0();
    FUN_00534ba0();
    fVar1 = (float10)FUN_00534b60();
    FUN_00534b40((float)fVar1);
    FUN_00534be0();
    FUN_00534ba0();
    fVar1 = (float10)FUN_00534b80();
    FUN_00534b20((float)fVar1);
    break;
  case 4:
    FUN_00534190(local_10);
    FUN_00538910();
    local_c = FUN_00536a40();
    FUN_00538d00();
    if (local_c == 2) {
      FUN_0051c769(2);
    }
    else {
      FUN_0051c769(5);
    }
  }
  return;
}


